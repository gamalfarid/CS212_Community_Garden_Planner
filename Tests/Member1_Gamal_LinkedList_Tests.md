# Linked List - Test Cases

Enter each value on its own line (commas separate the values). Press Enter again to return to the menu. Restart the program before each test.

Fill "Actual Result" and "Pass/Fail" after running the test yourself.

| # | Category | Test | Input | Expected Result | Actual Result | Pass/Fail |
|---|---|---|---|---|---|---|
| 1 | Empty | Show plots when list is empty | 2 | List is empty. / Total plots: 0 | | |
| 2 | Empty | Delete from empty list | 4, 5 | Plot not found. | | |
| 3 | Normal | Add a valid plot | 1, 5, Ali, Mint, 20 | Plot added successfully. | | |
| 4 | Invalid | Duplicate ID | Add plot 5, then: 1, 5 | Plot ID already exists. | | |
| 5 | Invalid | Negative ID | 1, -2 | Invalid ID. | | |
| 6 | Invalid | Empty owner name | 1, 6, (press Enter) | Invalid owner name. | | |
| 7 | Invalid | Area is zero | 1, 6, Ali, Mint, 0 | Invalid area. | | |
| 8 | Normal | Update a plot | Add plot 5, then: 3, 5, Corn, 30, then 2 | ID: 5 | Owner: Ali | Crop: Corn | Area: 30 | | |
| 9 | Invalid | Update missing ID | Add plot 5, then: 3, 9 | Plot not found. | | |
| 10 | Boundary | Delete the only plot | Add plot 5, then: 4, 5, then 2 | Plot deleted successfully. / List is empty. | | |
| 11 | Boundary | Delete the first of two plots | Add plots 5 and 3, then: 4, 5, then 2 | Only plot 3 remains, Total plots: 1 | | |
| 12 | Boundary | Delete the last of two plots | Add plots 5 and 3, then: 4, 3, then 2 | Only plot 5 remains, Total plots: 1 | | |
