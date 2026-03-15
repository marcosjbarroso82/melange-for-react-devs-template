Sandwich tests
  $ node --import 'data:text/javascript,import { register } from "node:module"; import { pathToFileURL } from "node:url"; register("../../ignore-css-loader.mjs", pathToFileURL("./"));' ./output/src/order-confirmation/SandwichTests.mjs | sed '/duration_ms/d'
  ✔ Item.Sandwich.toEmoji (3.231665ms)
  ✔ Item.Sandwich.toEmoji Turducken is not unicorn (0.388859ms)
  ✔ Item.Sandwich.toPrice (1.651957ms)
  ℹ tests 3
  ℹ suites 0
  ℹ pass 3
  ℹ fail 0
  ℹ cancelled 0
  ℹ skipped 0
  ℹ todo 0
