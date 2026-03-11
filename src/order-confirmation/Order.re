[@mel.module "./order.module.css"] external css: Js.t({..}) = "default";

type t = array(Item.t);
[@react.component]
let make = (~items: t) => {
  let total =
    items
    |> Js.Array.reduce(~init=0., ~f=(acc, order) =>
         acc +. Item.toPrice(order)
       );

  let itemRows: array(React.element) =
    items
    |> Js.Array.mapi(~f=(item, index) =>
         <Item key={"item-" ++ string_of_int(index)} item />
       );

  <table className=css##order>
    <tbody>
      {itemRows |> React.array}
      <tr className=css##total>
        <td> {React.string("Total")} </td>
        <td> {total |> Js.Float.toFixed(~digits=2) |> React.string} </td>
      </tr>
    </tbody>
  </table>;
};
