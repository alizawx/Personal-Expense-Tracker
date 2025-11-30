## Personal Expense Tracker (C++)



## Project Description

This project is a Personal Expense Tracker written in C++.
Users can add expenses, categorize them, view total spending, and save/load data from a file.
It’s a practical project for learning C++ concepts like structs, classes, vectors, file I/O, loops, and conditionals.

## Features

Add expenses with name, amount, and category
Display all recorded expenses
Calculate total expenses
Save data to a file (expenses.txt)
Load data from a file on program start
Unique ID for each expense

## Project Structure

Expense: struct for each expense, containing id, name, amount, category
ExpenseManager: class to manage all expenses, includes:
Add expense
Show expenses
Calculate total amount
Save/load from file

## Installation & Run

Save the code in your C++ environment (e.g., Code::Blocks, Visual Studio, or g++).
Place the file expenses.txt in the same directory as the project (if it doesn’t exist, the program will create it).
Compile and run the program:
g++ -o ExpenseTracker main.cpp
./ExpenseTracker

## Usage Guide

After running, the program shows a menu:
1. Add Expense
2. Show Expenses
3. Total Amount
4. Save & Exit
Choice:


1: Add a new expense
2: Show all expenses
3: Show total amount
4: Save data and exit

## Sample Run
Record the number of expenses: 2
Enter expense name: Grocery
Enter amount: 150
Enter category: Food
Expense added successfully!

Enter expense name: Gas
Enter amount: 50
Enter category: Transport
Expense added successfully!

All recorded expenses:
1 | Grocery | 150 | Food
2 | Gas | 50 | Transport

Total Amount: 200
Data saved to expenses.txt

## Future Improvements

Add date for each expense
Filter expenses by category or date
Display simple ASCII charts of spending per category
Export to CSV or other formats