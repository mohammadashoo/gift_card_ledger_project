# Gift Card Management System (C++)

## About the Project
The Gift Card Management System is a simple C++ console-based application that allows users to manage gift card balances. Users can load money, redeem money, and check their current balance. The system also stores transaction history in a text file.

## Features
- **Load Amount:** Add money to the gift card.
- **Redeem Amount:** Withdraw money from the gift card.
- **Balance Enquiry:** Check the current gift card balance.
- **Transaction History:** Store all transactions in a text file.
- **Error Handling:** Prevent invalid amounts and insufficient balance.
- **Unique Card Number:** Automatically generate gift card numbers.

## OOP Concepts Used
- Classes and Objects
- Encapsulation
- Static Data Members
- Operator Overloading
- Exception Handling

## Technologies Used
- Programming Language: C++
- File Handling: fstream
- Data Storage: Text File
- IDE: VS Code / Code::Blocks

## How to Run
1. Copy the project code into a file named `main.cpp`.
2. Open the terminal.
3. Compile the program:

   `g++ main.cpp -o giftcard`

4. Run the program:

   `./giftcard`

5. On Windows, use:

   `giftcard.exe`

## File Structure
- `main.cpp` – Main C++ source code.
- `transactions.txt` – Stores gift card transaction records.

## Conclusion
This project demonstrates the use of OOP concepts in C++ along with operator overloading, exception handling, and file handling to create a simple Gift Card Management System.
