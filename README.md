Title:
Simple Student Record System

Member	Role
Romero. Jonathan	Main Menu & loop/switch logic
Musico, Dusthin	Add / View Student functions
Fulgar, John Kevin	Search Student function
Irinco, Vincent	Grade Calculator function
Maruzzo, John Marc	Attendance Checker function
Kasan, Ben	Testing, Documentation & Integration

Project Description:
A menu-driven terminal program written in C that stores and manages student information. It allows users to add records, view all students, search by ID, compute grades, and check attendance. Data is stored in memory using an array of structures during runtime.

Objectives:
Apply fundamental C concepts (variables, data types, arrays, strings, functions).
Build a working menu-driven program using switch and loops.
Implement modular functions for each feature.
Practice input validation and basic error handling.
Produce complete project documentation and demonstrate the program.

Features:
1	Add Student	Stores ID, name, age, course in the array
2	View Students	Displays all records in a formatted table
3	Search Student	Finds a student by ID
4	Grade Calculator	Computes average of prelim/midterm/final and PASSED/FAILED status
5	Attendance Checker	Computes attendance % and status (GOOD/WARNING/CRITICAL)
6	Exit	Ends the program cleanly

Flowchart:
        ┌───────────────┐
        │    START      │
        └───────┬───────┘
                ▼
        ┌───────────────┐
        │ Display Menu  │◄──────────────┐
        └───────┬───────┘               │
                ▼                       │
        ┌───────────────┐               │
        │ Read choice   │               │
        └───────┬───────┘               │
                ▼                       │
        ┌───────────────┐               │
        │  switch(choice)│              │
        └───────┬───────┘               │
   ┌────┬────┬────┼────┬────┬────┐      │
   ▼    ▼    ▼    ▼    ▼    ▼    │      │
  Add  View Search Grade Att. Exit      │
   │    │    │    │    │    │            │
   └────┴────┴────┴────┴────┤            │
                            ▼            │
                     choice != 6?────────┘
                            │ (no)
                            ▼
                     ┌────────────┐
                     │    STOP    │
                     └────────────┘


