[@mel.module "./order-item.module.css"] external css: Js.t({..}) = "default";

module Burger = {
  type t = {
    lettuce: bool,
    onions: int,
    cheese: int,
  };

  let toEmoji = t => {
    let multiple = (emoji, count) =>
      Printf.sprintf({js|%s×%d|js}, emoji, count);

    switch (t) {
    | {lettuce: false, onions: 0, cheese: 0} => {js|🍔|js}
    | {lettuce, onions, cheese} =>
      Printf.sprintf(
        {js|🍔{%s}|js},
        [|
          lettuce ? {js|🥬|js} : "",
          multiple({js|🧅|js}, onions),
          multiple({js|🧀|js}, cheese),
        |]
        |> Js.Array.filter(~f=str => str != "")
        |> Js.Array.join(~sep=","),
      )
    };
  };

  let toPrice = ({onions, cheese, lettuce: _}) =>
    15. +. float_of_int(onions) *. 0.2 +. float_of_int(cheese) *. 0.1;
};

module Sandwich = {
  type t =
    | Portabello
    | Ham
    | Unicorn
    | Turducken;

  let toEmoji = t => {
    Printf.sprintf(
      {js|🥪(%s)|js},
      switch (t) {
      | Portabello => {js|🍄|js}
      | Ham => {js|🐷|js}
      | Unicorn => {js|🦄|js}
      | Turducken => {js|🦘|js}
      },
    );
  };

  let toPrice = (~date: Js.Date.t, t) => {
    let day = date |> Js.Date.getDay |> int_of_float;

    switch (t) {
    | Portabello
    | Ham => 10.
    | Unicorn => 80.
    | Turducken when day == 2 => 10.
    | Turducken => 20.
    };
  };
};

type t =
  | Sandwich(Sandwich.t)
  | Burger(Burger.t)
  | Hotdog;

let toPrice =
  fun
  | Sandwich(sandwich) => Sandwich.toPrice(sandwich, ~date=Js.Date.make())
  | Burger(burger) => Burger.toPrice(burger)
  | Hotdog => 5.;

let toEmoji =
  fun
  | Burger(burger) => Burger.toEmoji(burger)
  | Hotdog => {js|🌭|js}
  | Sandwich(sandwich) => Sandwich.toEmoji(sandwich);

[@react.component]
let make = (~item: t) =>
  <tr className=css##item>
    <td className=css##emoji> {item |> toEmoji |> React.string} </td>
    <td className=css##price>
      {item |> toPrice |> Js.Float.toFixed(~digits=2) |> React.string}
    </td>
  </tr>;
