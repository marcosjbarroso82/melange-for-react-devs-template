Sandwich tests
  $ node --import 'data:text/javascript,import { register } from "node:module"; import { pathToFileURL } from "node:url"; register("../../ignore-css-loader.mjs", pathToFileURL("./"));' ./output/src/order-confirmation/SandwichTests.mjs | sed '/duration_ms/d'
  ✔ Item.Sandwich.toEmoji (5.682139ms)
  ✔ Item.Sandwich.toEmoji Turducken is not unicorn (0.73456ms)
  ✔ Item.Sandwich.toPrice (3.145624ms)
  ℹ tests 3
  ℹ suites 0
  ℹ pass 3
  ℹ fail 0
  ℹ cancelled 0
  ℹ skipped 0
  ℹ todo 0

Discount tests
  $ node --import 'data:text/javascript,import { register } from "node:module"; import { pathToFileURL } from "node:url"; register("../../ignore-css-loader.mjs", pathToFileURL("./"));' ./output/src/order-confirmation/DiscountTests.mjs | sed '/duration_ms/d'
  ✔ 0 burgers, no discount (2.926737ms)
  ✔ 1 burger, no discount (0.465907ms)
  ✔ 2 burgers of different price, discount of cheaper one (0.71244ms)
  ℹ tests 3
  ℹ suites 0
  ℹ pass 3
  ℹ fail 0
  ℹ cancelled 0
  ℹ skipped 0
  ℹ todo 0
