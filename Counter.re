module Styles = {
  // Alias the function to save on keystrokes
  let make = ReactDOM.Style.make;

  let root =
    make(
      ~fontSize="2em",
      ~padding="1em",
      ~display="flex",
      ~gridGap="1em",
      ~alignItems="center",
      (),
    );

  let button =
    make(
      ~fontSize="1em",
      ~border="1px solid white",
      ~borderRadius="0.5em",
      ~padding="0.5em",
      (),
    );

  let number = make(~minWidth="2em", ~textAlign="center", ());
};

[@react.component]
let make = () => {
  let (counter, setCounter) = React.useState(() => 0);

  <div style=Styles.root>
    <button style=Styles.button onClick={_evt => setCounter(v => v - 1)}>
      {React.string("-")}
    </button>
    <span style=Styles.number>
      {counter |> Int.to_string |> React.string}
    </span>
    <button style=Styles.button onClick={_evt => setCounter(v => v + 1)}>
      {React.string("+")}
    </button>
  </div>;
};
