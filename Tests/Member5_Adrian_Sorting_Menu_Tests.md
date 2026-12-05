# Sorting and Main Menu - Test Cases

Enter each value on its own line (commas separate the values). Press Enter again to return to the menu. Restart the program before each test.

| # | Category | Test | Input | Expected Result | Actual Result | Pass/Fail |
|---|---|---|---|---|---|---|
| 1 | Invalid | Letters as menu choice | abc | Invalid choice. Please try again. | Invalid choice. Please try again. | Pass |
| 2 | Invalid | Number outside the menu | 99 | Invalid choice. Please try again. | Invalid choice. Please try again. | Pass |
| 3 | Invalid | Letters as plot ID | 1, abc | Invalid ID. | Invalid ID. | Pass |
| 4 | Empty | Sort empty list | 13 | No plots to sort. | No plots to sort. | Pass |
| 5 | Boundary | Sort one plot | Add plot 5, then: 13 | Only one plot exists, already sorted. | Only one plot exists, already sorted. | Pass |
| 6 | Algorithm | Sort by area | Add plot 5 (area 20) and plot 3 (area 8), then: 13 | Plot 3 shown before plot 5 | Plot 3 (Area: 8) shown before Plot 5 (Area: 20) | Pass |
| 7 | Integration | Search after sorting | Add plots 5 and 3, then: 13, then 11, 5 | Plot Found -> ID: 5 \| Owner: Ali \| Crop: Mint \| Area: 20 | Plot Found -> ID: 5 \| Owner: Ali \| Crop: Mint \| Area: 20 | Pass |
| 8 | Integration | Delete a plot that has a watering task | Add plot 5 and a task, then: 4, 5, then 7 | Removed 1 watering task(s) for Plot ID: 5; then Opt 7 shows Queue is Empty. | Removed 1 watering task(s) for Plot ID: 5; then Opt 7 shows Queue is Empty. | Pass |
| 9 | Normal | Exit | 0 | Exiting program... | Exiting program... | Pass |