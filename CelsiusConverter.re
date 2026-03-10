let getValueFromEvent = (evt): string => React.Event.Form.target(evt)##value;

let convert = celsius => 9.0 /. 5.0 *. celsius +. 32.0;

[@react.component]
let make = () => {
  let (celsius, setCelsius) = React.useState(() => "");

  <div>
    <input
      value=celsius
      onChange={evt => {
        let newCelsius = getValueFromEvent(evt);
        setCelsius(_ => newCelsius);
      }}
    />
    {React.string({js|°C = |js})}
    {(
       celsius == ""
         ? {js|?°F|js}
         : (
           switch (celsius |> float_of_string_opt |> Option.map(convert)) {
           | None => "error"
           | Some(fahrenheit) when fahrenheit > 212.0 => {js|Unreasonably hot|js}
           | Some(fahrenheit) =>
             Js.Float.toFixed(fahrenheit, ~digits=2) ++ {js|°F|js}
           }
         )
     )
     |> React.string}
  </div>;
};
