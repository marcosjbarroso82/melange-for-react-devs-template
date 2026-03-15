Sandwich tests
  $ node --import 'data:text/javascript,import { register } from "node:module"; import { pathToFileURL } from "node:url"; register("../../ignore-css-loader.mjs", pathToFileURL("./"));' ./output/src/order-confirmation/SandwichTests.mjs | sed '/duration_ms/d'
  ✔ Item.Sandwich.toEmoji (9.402092ms)
  ✔ Item.Sandwich.toEmoji Turducken is not unicorn (1.348205ms)
  ✔ Item.Sandwich.toPrice (3.40356ms)
  ℹ tests 3
  ℹ suites 0
  ℹ pass 3
  ℹ fail 0
  ℹ cancelled 0
  ℹ skipped 0
  ℹ todo 0

Discount tests
  $ node --import 'data:text/javascript,import { register } from "node:module"; import { pathToFileURL } from "node:url"; register("../../ignore-css-loader.mjs", pathToFileURL("./"));' ./output/src/order-confirmation/DiscountTests.mjs | sed '/duration_ms/d'
  ✔ 0 burgers, no discount (3.876174ms)
  ✔ 1 burger, no discount (1.17813ms)
  ✔ 2 burgers of different price, discount of cheaper one (1.776806ms)
  ℹ tests 3
  ℹ suites 0
  ℹ pass 3
  ℹ fail 0
  ℹ cancelled 0
  ℹ skipped 0
  ℹ todo 0
