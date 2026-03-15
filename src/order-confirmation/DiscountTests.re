open Fest;

let burger: Item.Burger.t = {
  lettuce: false,
  onions: 0,
  cheese: 0,
};

test("0 burgers, no discount", () =>
  expect
  |> equal(
       Discount.getFreeBurgers([
         Hotdog,
         Sandwich(Ham),
         Sandwich(Turducken),
       ]),
       Error(`NeedOneBurgers),
     )
);

test("1 burger, no discount", () =>
  expect
  |> equal(
       Discount.getFreeBurgers([Hotdog, Sandwich(Ham), Burger(burger)]),
       Error(`NeedOneBurger),
     )
);

test("2 burgers of different price, discount of cheaper one", () =>
  expect
  |> equal(
       Discount.getFreeBurgers([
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
       Ok(15.299999999999999),
     )
);

test("Invalid promo code return Error", () => {
  let date = Js.Date.make();
  ["", "FREEDOM", "UNICORN", "POO"]
  |> List.iter(code =>
       expect
       |> deepEqual(
            Discount.getDiscountFunction(code, date),
            Error(InvalidCode),
          )
     )
  |> ignore;
});

test("FREE promo code works in May but not other months", () => {
  for (month in 0 to 11) {
    let date =
      Js.Date.makeWithYMD(
        ~year=2024.,
        ~month=float_of_int(month),
        ~date=10.,
      );

    expect
    |> deepEqual(
         Discount.getDiscountFunction("FREE", date),
         month == 4 ? Ok(Discount.getFreeBurgers) : Error(ExpiredCode),
       );
  }
});
