# Stack - Test Cases

Menu options: 8 = add harvest (ID, crop, kg), 9 = undo, 10 = show.

| # | Category | Test | Input | Expected Result | Actual Result | Pass/Fail |
|---|---|---|---|---|---|---|
| 1 | Empty | Undo on empty stack | 9 | Stack is Empty (Underflow) | Stack is Empty (Underflow) | Pass |
| 2 | Empty | Show empty stack | 10 | Stack is Empty | Stack is Empty | Pass |
| 3 | Normal | Add a harvest log | Add plot 5, then: 8, 5, Mint, 4 | Harvest log added successfully. | Harvest log added successfully. | Pass |
| 4 | Invalid | Harvest for missing plot | 8, 9 | Plot not found. | Plot not found. | Pass |
| 5 | Invalid | Empty crop name | Add plot 5, then: 8, 5, (press Enter) | Invalid crop name. | Invalid crop name. | Pass |
| 6 | Invalid | Weight is zero | Add plot 5, then: 8, 5, Mint, 0 | Invalid weight. | Invalid weight. | Pass |
| 7 | Normal | LIFO order | Add plot 5, add logs of 4 kg then 6 kg, then: 9 | The 6 kg log is removed first | Undone harvest - Plot ID: 5, Crop: Mint, Weight: 6 kg | Pass |
| 8 | Boundary | Undo the only log | Add one log, then: 9, 10 | Log removed, then Stack is Empty | Log removed, then Stack is Empty | Pass |
| 9 | Boundary | Add log number 51 | Add 50 logs, then one more | Stack is Full (Overflow) | Stack is Full (Overflow) | Pass |