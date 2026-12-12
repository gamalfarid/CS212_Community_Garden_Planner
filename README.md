# Community Garden Planner

**CS212 – Data Structures (Fall 2026–2027) | Project #76**  
**Misr University for Science & Technology (MUST) – College of Information Technology**

- **Registered Practical Section:** Section 7201
- **Team ID:** Team #76
- **Course Instructor:** Dr. Nehal Abdel Salam Mohamed

A console-based, menu-driven C++ application for managing community garden plots, FIFO watering tasks, LIFO harvest logs (with undo support), fast BST lookup, and area-based sorting using manually implemented data structures (no STL containers such as `std::stack`, `std::queue`, `std::list`, `std::vector`, or `std::map`).

---

## Project Structure

- `Source_Code/` — C++ header (`.h`) and implementation (`.cpp`) files
- `Report/` — Final project report (`CS212_Project76_Report_Final.docx` / PDF)
- `Screenshots/` — Labeled execution screenshots (`01a` – `05b`)
- `Tests/` — Module test documentation and integration test cases (`test_cases.txt`)
- `build.bat` — Windows build-and-run helper script

---

## Source Files (`Source_Code/`)

| File | Description |
|---|---|
| `models.h` / `models.cpp` | Shared structs (`PlotNode`, `BSTNode`, `WaterTask`, `HarvestLog`), `MAX = 50`, and global handles |
| `PlotList.h` / `PlotList.cpp` | Singly Linked List for plot CRUD operations (`checkPlot`, `addPlot`, `updatePlot`, `deletePlot`, `showPlots`) |
| `WaterQueue.h` / `WaterQueue.cpp` | Array-based FIFO Queue for watering tasks (`enqueue`, `dequeue`, `frontQueue`, `showQueue`, `removeTasksByPlot` + helpers) |
| `HarvestStack.h` / `HarvestStack.cpp` | Array-based LIFO Stack for harvest logs & undo (`push`, `pop`, `peekStack`, `showStack` + helpers) |
| `PlotBST.h` / `PlotBST.cpp` | Binary Search Tree for unique-ID indexing (`insertBST`, `searchBST`, `updateBST`, `deleteBST`, `inorder`, `preorder`) |
| `Sorting.h` / `Sorting.cpp` | In-place area sorting on the Linked List (`sortPlots`) |
| `main.cpp` | Repeatable console menu (`0`–`13`), input validation, module synchronization, and memory cleanup |

---

## Setup, Compile & Run

### 1. Prerequisites (Setup)
- A C++11 (or newer) compiler such as **MinGW-w64 (`g++`)** on Windows, **GCC/Clang** on Linux/macOS, or **Microsoft Visual Studio**.
- Clone or download the repository:
  ```bash
  git clone [https://github.com/gamalfarid/CS212_Community_Garden_Planner.git](https://github.com/gamalfarid/CS212_Community_Garden_Planner.git)
  cd CS212_Community_Garden_Planner
  ```

### 2. Compile & Run (Windows – Recommended)
- Double-click `build.bat`, or run in PowerShell / Command Prompt:
  ```powershell
  .\build.bat
  ```

### 3. Manual Compile & Run (`g++`)
```bash
g++ Source_Code/main.cpp Source_Code/models.cpp Source_Code/PlotList.cpp Source_Code/WaterQueue.cpp Source_Code/HarvestStack.cpp Source_Code/PlotBST.cpp Source_Code/Sorting.cpp -o garden
```
Then run the executable:
- **Windows:** `.\garden.exe`
- **Linux / macOS:** `./garden`

### 4. Visual Studio
1. Create an empty C++ project.
2. Add all `.h` and `.cpp` files from `Source_Code/`.
3. Build and run with `Ctrl + F5`.

---

## Usage (Main Menu)

Enter a menu choice from `0` to `13`:

| Option | Feature | Integrated Behavior |
|---|---|---|
| `1` | Add Plot | Validates positive ID/area and uniqueness; inserts into both Linked List and BST |
| `2` | Show All Plots | Traverses Linked List and prints all plot records plus total count |
| `3` | Update Plot | Updates crop and area in both Linked List and BST |
| `4` | Delete Plot | Removes plot from Linked List, BST, and pending watering Queue (`removeTasksByPlot`) |
| `5` | Add Watering Task | Verifies Plot ID via BST and enqueues a watering task (FIFO) |
| `6` | Complete Watering Task | Dequeues and displays the oldest pending watering task (FIFO) |
| `7` | Show Watering Tasks | Displays the next front task, all pending tasks, and queue size |
| `8` | Add Harvest Log | Verifies Plot ID via BST and positive weight; pushes log onto Stack (LIFO) |
| `9` | Undo Last Harvest | Pops and displays the most recent harvest entry (LIFO) |
| `10` | Show Harvest Logs | Displays the latest harvest, all logs from top to bottom, and stack size |
| `11` | Search Plot by ID | Looks up a plot by unique ID in the BST |
| `12` | Show Plots (BST) | Displays plots via Inorder (sorted by ID) and Preorder traversals |
| `13` | Sort Plots by Area | Sorts the Linked List in ascending order of area and prints the sorted list |
| `0` | Exit | Frees all dynamically allocated Linked List and BST memory and exits safely |

---

## Team Members (Section 7201)

| Member | Full Name | University ID | Assigned Module |
|---|---|---|---|
| Member 1 | Gamal Eldin Mohamed | `200068969` | Linked List (`PlotList.h` / `.cpp`) |
| Member 2 | Anton Ayman Gamil Ebrahim | `200072090` | Queue – FIFO (`WaterQueue.h` / `.cpp`) |
| Member 3 | Saif Al-Diin Hasan Muhammad | `200080461` | Stack – LIFO (`HarvestStack.h` / `.cpp`) |
| Member 4 | Hassan Nasser Hassan | `200068535` | Binary Search Tree (`PlotBST.h` / `.cpp`) |
| Member 5 | Adrian Elia Nabil | `200069099` | Sorting (`Sorting.h` / `.cpp`) & Main Menu Integration (`main.cpp`) |