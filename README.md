# Student Merit List Generator

## Project Overview

The **Student Merit List Generator** is a C language-based project that manages student records and generates a merit list according to students' marks.

The program stores student details such as Roll Number, Name, and Marks. It uses four different sorting algorithms to arrange students in descending order of marks (highest to lowest).

The project demonstrates the implementation and comparison of different sorting algorithms using arrays and functions in C.

## Student Details

- **Name:** Jaydeep Nain
- **Roll Number:** 25EACCS141
- **Branch:** CSE
- **Section:** B

## Features

- Enter the number of students.
- Store student Roll Number, Name, and Marks.
- Generate a merit list based on marks.
- Display students in descending order of marks.
- Use four different sorting algorithms.
- Maintain student details while swapping records.
- Display student ranks automatically.

## Sorting Algorithms Used

### 1. Bubble Sort
- Compares adjacent student marks.
- Swaps students if the previous student has fewer marks.
- Arranges students from highest to lowest marks.

### 2. Selection Sort
- Finds the student with the highest marks.
- Places that student at the correct position.
- Repeats the process for the remaining students.

### 3. Insertion Sort
- Takes one student at a time.
- Compares marks with previously sorted students.
- Inserts the student at the correct position.

### 4. Heap Sort
- Uses a heap data structure.
- Builds a Min Heap.
- Extracts the smallest element and places it at the end.
- Generates the final list in descending order.

## Technologies Used

- **Programming Language:** C
- **Header File:** stdio.h
- **Concepts Used:**
  - Arrays
  - Functions
  - Loops
  - Conditional Statements
  - String Handling
  - Sorting Algorithms
  - Swapping of Records

## Data Storage

The project uses the following arrays:

| Array | Purpose |
|---|---|
| `roll[100]` | Stores student roll numbers |
| `marks[100]` | Stores student marks |
| `name[100][30]` | Stores student names |
| `n` | Stores the total number of students |

## How to Run the Project

### Step 1: Save the Code

Save the source code in a file named:

`student_merit_list.c`

### Step 2: Compile the Program

Open the terminal and execute:

```bash
gcc student_merit_list.c -o student_merit_list
```

### Step 3: Run the Program

```bash
./student_merit_list
```

For Windows:

```bash
student_merit_list.exe
```

## Sample Input

```text
Enter number of students: 3

Enter Student 1 Details
Roll Number: 101
Name: Rahul
Marks: 85

Enter Student 2 Details
Roll Number: 102
Name: Aman
Marks: 95

Enter Student 3 Details
Roll Number: 103
Name: Rohit
Marks: 75
```

## Sample Output

```text
========== STUDENT MERIT LIST ==========

Rank    Roll No    Name     Marks
1       102        Aman     95
2       101        Rahul    85
3       103        Rohit    75
```

The same merit list is displayed after each sorting algorithm.

## Time Complexity

| Algorithm | Best Case | Average Case | Worst Case |
|---|---|---|---|
| Bubble Sort | O(n) | O(n²) | O(n²) |
| Selection Sort | O(n²) | O(n²) | O(n²) |
| Insertion Sort | O(n) | O(n²) | O(n²) |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) |

*Note: The provided Bubble Sort and Insertion Sort implementations do not use an early-exit optimization, so their best-case complexity is also O(n²).*

## Project Objective

The main objective of this project is to understand and implement different sorting algorithms in C and learn how they can be used to manage student records and generate a merit list efficiently.

## Conclusion

The Student Merit List Generator successfully demonstrates four sorting algorithms: Bubble Sort, Selection Sort, Insertion Sort, and Heap Sort.

It helps in understanding sorting techniques, array manipulation, functions, and record management in C programming.
