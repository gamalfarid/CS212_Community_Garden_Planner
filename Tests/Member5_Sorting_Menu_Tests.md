# Sorting and Main Menu - Test Cases

Enter each value on its own line (commas separate the values). Press Enter again to return to the menu. Restart the program before each test.

Fill "Actual Result" and "Pass/Fail" after running the test yourself.

| # | Category | Test | Input | Expected Result | Actual Result | Pass/Fail |
|---|---|---|---|---|---|---|
| 1 | Invalid | Letters as menu choice | abc | Invalid choice. Please try again. | | |
| 2 | Invalid | Number outside the menu | 99 | Invalid choice. Please try again. | | |
| 3 | Invalid | Letters as plot ID | 1, abc | Invalid ID. | | |
| 4 | Empty | Sort empty list | 13 | No plots to sort. | | |
| 5 | Boundary | Sort one plot | Add plot 5, then: 13 | Only one plot exists, already sorted. | | |
| 6 | Algorithm | Sort by area | Add plot 5 (area 20) and plot 3 (area 8), then: 13 | Plot 3 shown before plot 5 | | |
| 7 | Integration | Search after sorting | Add plots 5 and 3, then: 13, then 11, 5 | Plot Found -> ID: 5 | Owner: Ali | Crop: Mint | Area: 20 | | |
| 8 | Integration | Delete a plot that has a watering task | Add plot 5 and a task, then: 4, 5, then 7 | Current behaviour: the task of plot 5 stays in the queue (known issue) | | |
| 9 | Normal | Exit | 0 | Exiting program... | | |
