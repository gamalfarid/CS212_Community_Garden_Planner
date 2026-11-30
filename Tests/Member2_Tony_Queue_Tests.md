# Queue - Test Cases

Enter each value on its own line (commas separate the values). Press Enter again to return to the menu. Restart the program before each test.

Fill "Actual Result" and "Pass/Fail" after running the test yourself.

| # | Category | Test | Input | Expected Result | Actual Result | Pass/Fail |
|---|---|---|---|---|---|---|
| 1 | Empty | Complete task on empty queue | 6 | Queue is Empty (Underflow) | | |
| 2 | Empty | Show empty queue | 7 | Queue is Empty. | | |
| 3 | Normal | Add a watering task | Add plot 5, then: 5, 5, morning | Watering task added successfully. | | |
| 4 | Invalid | Task for missing plot | 5, 9 | Plot not found. | | |
| 5 | Invalid | Empty note | Add plot 5, then: 5, 5, (press Enter) | Invalid watering note. | | |
| 6 | Normal | FIFO order | Add plot 5, add tasks "first" and "second", then: 6 | Completed watering task - Plot ID: 5, Note: first | | |
| 7 | Boundary | Complete the only task, then show | Add plot 5 and one task, then: 6, 7 | Task completed, then Queue is Empty. | | |
| 8 | Boundary | Add task number 51 | Add plot 5, add 50 tasks, then add one more | Queue is Full (Overflow) | | |
| 9 | Limitation | Full linear queue after one dequeue | After 50 tasks: 6, then add one more | Queue is Full (Overflow). Space is reused only after the queue becomes empty. | | |
