[@mel.module "./order.module.css"] external css: Js.t({..}) = "default";

type t = list(Item.t);
[@react.component]
let make = (~items: t) => {
  let total =
    items
    |> ListLabels.fold_left(~init=0., ~f=(acc, order) =>
         acc +. Item.toPrice(order)
       );

  <table className=css##order>
    <tbody>
      {items
       |> List.mapi((index, item) =>
            <Item key={"item-" ++ string_of_int(index)} item />
          )
       |> Stdlib.Array.of_list
       |> React.array}
      <tr className=css##total>
        <td> {React.string("Total")} </td>
        <td> {total |> Format.currency} </td>
      </tr>
    </tbody>
  </table>;
};
