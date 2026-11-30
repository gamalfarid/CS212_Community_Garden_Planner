# Stack - Test Cases

Note: the Stack functions are not written yet. Run these tests after Member 3 finishes, and make the expected messages match the code.

Menu options: 8 = add harvest (ID, crop, kg), 9 = undo, 10 = show.

| # | Category | Test | Input | Expected Result | Actual Result | Pass/Fail |
|---|---|---|---|---|---|---|
| 1 | Empty | Undo on empty stack | 9 | Message: stack is empty | | |
| 2 | Empty | Show empty stack | 10 | Stack is Empty. | | |
| 3 | Normal | Add a harvest log | Add plot 5, then: 8, 5, Mint, 4 | Log is added | | |
| 4 | Invalid | Harvest for missing plot | 8, 9 | Plot not found. | | |
| 5 | Invalid | Empty crop name | Add plot 5, then: 8, 5, (press Enter) | Invalid crop name. | | |
| 6 | Invalid | Weight is zero | Add plot 5, then: 8, 5, Mint, 0 | Invalid weight. | | |
| 7 | Normal | LIFO order | Add plot 5, add logs of 4 kg then 6 kg, then: 9 | The 6 kg log is removed first | | |
| 8 | Boundary | Undo the only log | Add one log, then: 9, 10 | Log removed, then Stack is Empty. | | |
| 9 | Boundary | Add log number 51 | Add 50 logs, then one more | Message: stack is full | | |
