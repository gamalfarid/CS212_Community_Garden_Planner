# Binary Search Tree - Test Cases

Enter each value on its own line (commas separate the values). Press Enter again to return to the menu. Restart the program before each test.

| # | Category | Test | Input | Expected Result | Actual Result | Pass/Fail |
|---|---|---|---|---|---|---|
| 1 | Empty | Show empty tree | 12 | BST is empty. | BST is empty. | Pass |
| 2 | Empty | Search in empty tree | 11, 5 | Plot not found. | Plot not found. | Pass |
| 3 | Boundary | Tree with root only | Add plot 5, then: 12 | Inorder and Preorder both show plot 5 | Inorder: ID: 5 / Preorder: ID: 5 | Pass |
| 4 | Normal | Search existing plot | Add plots 5 and 3, then: 11, 3 | Plot Found -> ID: 3 \| Owner: Sara \| Crop: Basil \| Area: 8 | Plot Found -> ID: 3 \| Owner: Sara \| Crop: Basil \| Area: 8 | Pass |
| 5 | Invalid | Search missing plot | Add plot 5, then: 11, 9 | Plot not found. | Plot not found. | Pass |
| 6 | Normal | Traversals | Add IDs 50,30,70,20,40,60,80, then: 12 | Inorder: 20,30,40,50,60,70,80 / Preorder: 50,30,20,40,70,60,80 | Inorder: 20,30,40,50,60,70,80 / Preorder: 50,30,20,40,70,60,80 | Pass |
| 7 | Normal | Delete a leaf node | Same tree, then: 4, 20, then 12 | Preorder: 50,30,40,70,60,80 | Plot deleted successfully. / Preorder: 50,30,40,70,60,80 | Pass |
| 8 | Normal | Delete a node with one child | Same tree, delete 20, then: 4, 30, then 12 | Preorder: 50,40,70,60,80 | Plot deleted successfully. / Preorder: 50,40,70,60,80 | Pass |
| 9 | Normal | Delete root with two children | Same tree, then: 4, 50, then 12 | Preorder: 60,30,20,40,70,80 | Plot deleted successfully. / Preorder: 60,30,20,40,70,80 | Pass |
| 10 | Integration | Update is saved in the tree | Add plot 5, then: 3, 5, Corn, 30, then 11, 5 | Plot Found -> ID: 5 \| Owner: Ali \| Crop: Corn \| Area: 30 | Plot updated successfully. / Plot updated in BST successfully. / Plot Found -> ID: 5 \| Owner: Ali \| Crop: Corn \| Area: 30 | Pass |
