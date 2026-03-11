module App = {
  let items: Order.t = [|
    Sandwich(Ham),
    Burger({
      lettuce: true,
      onions: 0,
      cheese: 0,
    }),
    Sandwich(Unicorn),
  |];
  [@react.component]
  let make = () =>
    <div>
      <h1> {React.string("Order Confirmation")} </h1>
      <Order items />
    </div>;
};

let node = ReactDOM.querySelector("#root");

switch (node) {
| None =>
  Js.Console.error("Failed to start React: couln't find the #root element")
| Some(root) =>
  let root = ReactDOM.Client.createRoot(root);
  ReactDOM.Client.render(root, <App />);
};
