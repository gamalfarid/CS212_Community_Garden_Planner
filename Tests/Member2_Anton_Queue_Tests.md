# Queue - Test Cases

Enter each value on its own line (commas separate the values). Press Enter again to return to the menu. Restart the program before each test.

Fill "Actual Result" and "Pass/Fail" after running the test yourself.

| # | Category | Test | Input | Expected Result | Actual Result | Pass/Fail |
|---|---|---|---|---|---|---|
| 1 | Empty | Complete task on empty queue | 6 | Queue is Empty (Underflow) | Queue is Empty (Underflow) | Pass |
| 2 | Empty | Show empty queue | 7 | Queue is Empty. | Queue is Empty. | Pass |
| 3 | Normal | Add a watering task | Add plot 5, then: 5, 5, morning | Watering task added successfully. | Watering task added successfully. | Pass |
| 4 | Invalid | Task for missing plot | 5, 9 | Plot not found. | Plot not found. | Pass |
| 5 | Invalid | Empty note | Add plot 5, then: 5, 5, (press Enter) | Invalid watering note. | Invalid watering note. | Pass |
| 6 | Normal | FIFO order | Add plot 5, add tasks "first" and "second", then: 6 | Completed watering task - Plot ID: 5, Note: first | Completed watering task - Plot ID: 5, Note: first | Pass |
| 7 | Boundary | Complete the only task, then show | Add plot 5 and one task, then: 6, 7 | Task completed, then Queue is Empty. | Task completed, then Queue is Empty. | Pass |
| 8 | Boundary | Add task number 51 | Add plot 5, add 50 tasks, then add one more | Queue is Full (Overflow) | Queue is Full (Overflow) | Pass |
| 9 | Limitation | Full linear queue after one dequeue | After 50 tasks: 6, then add one more | Queue is Full (Overflow). Space is reused only after the queue becomes empty. | Queue is Full (Overflow). Space is reused only after the queue becomes empty. | Pass |
| 10 | Integration | Delete plot removes its watering tasks | Add plot 5 & task, then: 4, 5 | Removed 1 watering task(s) for Plot ID: 5 | Removed 1 watering task(s) for Plot ID: 5 | Pass |