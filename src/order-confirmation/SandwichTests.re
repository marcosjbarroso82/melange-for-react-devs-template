open Fest;

[@mel.module "node:assert/strict"]
external notStrictEqual: ('a, 'a) => unit = "notStrictEqual";

test("Item.Sandwich.toEmoji", () =>
  expect |> equal(Item.Sandwich.toEmoji(Portabello), {js|🥪(🍄)|js})
);

test("Item.Sandwich.toEmoji Turducken is not unicorn", () =>
  notStrictEqual(Item.Sandwich.toEmoji(Turducken), {js|🥪(🦄)|js})
);

test("Item.Sandwich.toPrice", () => {
  // 14 Feb 2024 is a Wednesday
  let date = Js.Date.makeWithYMD(~year=2024., ~month=1., ~date=14.);

  expect
  |> deepEqual(
       [|Portabello, Ham, Unicorn, Turducken|]
       |> Js.Array.map(~f=item => Item.Sandwich.toPrice(~date, item)),
       [|10., 10., 80., 20.|] /* expected prices */
     );
});
