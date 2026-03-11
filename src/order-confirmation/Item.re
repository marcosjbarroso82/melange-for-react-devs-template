[@mel.module "./order-item.module.css"] external css: Js.t({..}) = "default";
type t =
  | Sandwich
  | Burger;

let toPrice =
  fun
  | Sandwich => 10.
  | Burger => 15.;

let toEmoji =
  fun
  | Sandwich => {js|🥪|js}
  | Burger => {js|🍔|js};

[@react.component]
let make = (~item: t) =>
  <tr className=css##item>
    <td className=css##emoji> {item |> toEmoji |> React.string} </td>
    <td className=css##price>
      {item |> toPrice |> Js.Float.toFixed(~digits=2) |> React.string}
    </td>
  </tr>;
