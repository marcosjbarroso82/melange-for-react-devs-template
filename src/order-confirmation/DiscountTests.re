open Fest;

let burger: Item.Burger.t = {
  lettuce: false,
  onions: 0,
  cheese: 0,
};

test("0 burgers, no discount", () =>
  expect
  |> equal(
       Discount.getFreeBurger([Hotdog, Sandwich(Ham), Sandwich(Turducken)]),
       None,
     )
);

test("1 burger, no discount", () =>
  expect
  |> equal(
       Discount.getFreeBurger([Hotdog, Sandwich(Ham), Burger(burger)]),
       None,
     )
);

test("2 burgers of different price, discount of cheaper one", () =>
  expect
  |> equal(
       Discount.getFreeBurger([
         Hotdog,
         Burger({
           ...burger,
           onions: 1,
           cheese: 1,
         }), // 15.05
         Sandwich(Ham),
         Burger({
           ...burger,
           onions: 2,
           cheese: 1,
         }) // 16.00
       ]),
       Some(15.299999999999999),
     )
);
