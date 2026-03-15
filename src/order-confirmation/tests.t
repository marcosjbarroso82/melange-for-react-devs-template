Sandwich tests
  $ node --import 'data:text/javascript,import { register } from "node:module"; import { pathToFileURL } from "node:url"; register("../../ignore-css-loader.mjs", pathToFileURL("./"));' ./output/src/order-confirmation/SandwichTests.mjs | sed '/duration_ms/d'
  ✔ Item.Sandwich.toEmoji (6.372181ms)
  ✔ Item.Sandwich.toEmoji Turducken is not unicorn (0.891685ms)
  ✔ Item.Sandwich.toPrice (4.001533ms)
  ℹ tests 3
  ℹ suites 0
  ℹ pass 3
  ℹ fail 0
  ℹ cancelled 0
  ℹ skipped 0
  ℹ todo 0

Discount tests
  $ node --import 'data:text/javascript,import { register } from "node:module"; import { pathToFileURL } from "node:url"; register("../../ignore-css-loader.mjs", pathToFileURL("./"));' ./output/src/order-confirmation/DiscountTests.mjs | sed '/duration_ms/d'
  ✖ 0 burgers, no discount (8.859446ms)
  ✖ 1 burger, no discount (1.705798ms)
  ✖ 2 burgers of different price, discount of cheaper one (2.585529ms)
  ✔ Invalid promo code return Error (4.061862ms)
  ✔ FREE promo code works in May but not other months (0.90355ms)
  ℹ tests 5
  ℹ suites 0
  ℹ pass 2
  ℹ fail 3
  ℹ cancelled 0
  ℹ skipped 0
  ℹ todo 0
  
  ✖ failing tests:
  
  test at ../../../../../default/src/order-confirmation/output/src/order-confirmation/DiscountTests.mjs:15:10
  ✖ 0 burgers, no discount (8.859446ms)
    AssertionError [ERR_ASSERTION]: Expected "actual" to be reference-equal to "expected":
    + actual - expected
    
      {
        TAG: 1,
    +   _0: 'NeedTwoBurgers'
    -   _0: 'NeedOneBurgers'
      }
    
        at TestContext.<anonymous> (file:///home/m/projects/melange-for-react-devs-template/_build/default/src/order-confirmation/output/src/order-confirmation/DiscountTests.mjs:16:16)
        at Test.runInAsyncScope (node:async_hooks:214:14)
        at Test.run (node:internal/test_runner/test:1106:25)
        at Test.start (node:internal/test_runner/test:1003:17)
        at startSubtestAfterBootstrap (node:internal/test_runner/harness:358:17) {
      generatedMessage: true,
      code: 'ERR_ASSERTION',
      actual: [Object],
      expected: [Object],
      operator: 'strictEqual',
      diff: 'simple'
    }
  
  test at ../../../../../default/src/order-confirmation/output/src/order-confirmation/DiscountTests.mjs:37:10
  ✖ 1 burger, no discount (1.705798ms)
    AssertionError [ERR_ASSERTION]: Values have same structure but are not reference-equal:
    
    {
      TAG: 1,
      _0: 'NeedOneBurger'
    }
    
        at TestContext.<anonymous> (file:///home/m/projects/melange-for-react-devs-template/_build/default/src/order-confirmation/output/src/order-confirmation/DiscountTests.mjs:38:16)
        at Test.runInAsyncScope (node:async_hooks:214:14)
        at Test.run (node:internal/test_runner/test:1106:25)
        at Test.processPendingSubtests (node:internal/test_runner/test:788:18)
        at Test.postRun (node:internal/test_runner/test:1235:19)
        at Test.run (node:internal/test_runner/test:1163:12)
        at async startSubtestAfterBootstrap (node:internal/test_runner/harness:358:3) {
      generatedMessage: true,
      code: 'ERR_ASSERTION',
      actual: [Object],
      expected: [Object],
      operator: 'strictEqual',
      diff: 'simple'
    }
  
  test at ../../../../../default/src/order-confirmation/output/src/order-confirmation/DiscountTests.mjs:59:10
  ✖ 2 burgers of different price, discount of cheaper one (2.585529ms)
    AssertionError [ERR_ASSERTION]: Values have same structure but are not reference-equal:
    
    {
      TAG: 0,
      _0: 15.299999999999999
    }
    
        at TestContext.<anonymous> (file:///home/m/projects/melange-for-react-devs-template/_build/default/src/order-confirmation/output/src/order-confirmation/DiscountTests.mjs:60:16)
        at Test.runInAsyncScope (node:async_hooks:214:14)
        at Test.run (node:internal/test_runner/test:1106:25)
        at Test.processPendingSubtests (node:internal/test_runner/test:788:18)
        at Test.postRun (node:internal/test_runner/test:1235:19)
        at Test.run (node:internal/test_runner/test:1163:12)
        at async Test.processPendingSubtests (node:internal/test_runner/test:788:7) {
      generatedMessage: true,
      code: 'ERR_ASSERTION',
      actual: [Object],
      expected: [Object],
      operator: 'strictEqual',
      diff: 'simple'
    }
