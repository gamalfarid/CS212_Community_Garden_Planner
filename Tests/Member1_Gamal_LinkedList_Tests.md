# Linked List - Test Cases

Enter each value on its own line (commas separate the values). Press Enter again to return to the menu. Restart the program before each test.

| # | Category | Test | Input | Expected Result | Actual Result | Pass/Fail |
|---|---|---|---|---|---|---|
| 1 | Empty | Show plots when list is empty | 2 | List is Empty / Total plots: 0 | List is Empty / Total plots: 0 | Pass |
| 2 | Empty | Delete from empty list | 4, 5 | Plot not found. | Plot not found. | Pass |
| 3 | Normal | Add a valid plot | 1, 5, Ali, Mint, 20 | Plot Added Successfully | Plot Added Successfully | Pass |
| 4 | Invalid | Duplicate ID | Add plot 5, then: 1, 5 | Plot ID already exists. | Plot ID already exists. | Pass |
| 5 | Invalid | Negative ID | 1, -2 | Invalid ID. | Invalid ID. | Pass |
| 6 | Invalid | Empty owner name | 1, 6, (press Enter) | Invalid owner name. | Invalid owner name. | Pass |
| 7 | Invalid | Area is zero | 1, 6, Ali, Mint, 0 | Invalid area. | Invalid area. | Pass |
| 8 | Normal | Update a plot | Add plot 5, then: 3, 5, Corn, 30, then 2 | Plot Updated Successfully / ID: 5 \| Owner: Ali \| Crop: Corn \| Area: 30 | Plot Updated Successfully / Plot updated in BST successfully. / ID: 5 \| Owner: Ali \| Crop: Corn \| Area: 30 / Total plots: 1 | Pass |
| 9 | Invalid | Update missing ID | Add plot 5, then: 3, 9 | Plot not found. | Plot not found. | Pass |
| 10 | Boundary | Delete the only plot | Add plot 5, then: 4, 5, then 2 | Plot Deleted Successfully / List is Empty | Plot Deleted Successfully / List is Empty / Total plots: 0 | Pass |
| 11 | Boundary | Delete the first of two plots | Add plots 5 and 3, then: 4, 5, then 2 | Only plot 3 remains, Total plots: 1 | Plot Deleted Successfully / ID: 3 \| Owner: Sara \| Crop: Basil \| Area: 8 / Total plots: 1 | Pass |
| 12 | Boundary | Delete the last of two plots | Add plots 5 and 3, then: 4, 3, then 2 | Only plot 5 remains, Total plots: 1 | Plot Deleted Successfully / ID: 5 \| Owner: Ali \| Crop: Mint \| Area: 20 / Total plots: 1 | Pass |
