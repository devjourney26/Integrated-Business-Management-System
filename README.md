# INTEGRATED BUSINESS MANAGEMENT SYSTEM

## 1. ABOUT THE PROJECT
The Integrated Business Management System is a C++ console program that
manages three core business operations in one system: Sales, Purchasing,
and Stock. Purchasing adds products to stock, Sales reduces stock, and
the Stock Manager monitors what is available. The program calculates bills
and balances automatically, keeps records in text files, and is protected
by role-based passwords.

## 2. MAIN FEATURES
- Four password-protected accounts: Sales Manager, Purchasing Manager,
Stock Manager, and Owner.
- Sales: records customer sales, checks stock availability, calculates the
total bill, generates and prints receipts, and searches saved receipts by
item name or customer name.
- Purchasing: records purchases within the amount received, shows the amount
spent and the remaining balance, and adds purchased quantities to stock.
- Stock: displays and searches stock, marks items with 50 or fewer units as
"Needed To Be Restocked", and sends restock messages to the Purchasing
Manager.
- Owner: opens the Sales, Purchasing, and Stock Manager accounts from one
menu, changes the Owner password, checks password-limit alerts, views the
developer contact and instructions, and resets all data after password
verification.
- Security: hidden password input, password change option, and a limit of
three wrong attempts (each breach is recorded with its time).
- Alerts for excessive quantities of Panadol in sales and purchases.
- Built-in instructions screen and a rating/suggestion screen on exit.

## 3. REQUIREMENTS
- Windows operating system (the program uses windows.h and conio.h).
- Dev-C++ (C++ compiler).
- A default printer is needed only if receipt printing is used.

## 4. HOW TO RUN
Using Dev-C++:
1. Open the source file (newCpCode.cpp) in Dev-C++.
2. Click Execute > Compile & Run (or press F11).

Note: Keep the program in its own folder, because it creates its data files
in the same folder where it runs.

## 5. HOW TO USE
1. On the first run, the instructions screen appears. Read it and press
any key to continue.
2. From the main menu, choose a role. The first time a role is opened, the
program asks you to set its password.
3. For better results, first log in as the Purchasing Manager and add some
stock: enter the amount received, then the items with price and quantity.
4. Log in as the Sales Manager to sell items and generate receipts.
5. Log in as the Stock Manager to view stock, check low stock, and send
restock messages to the Purchasing Manager.
6. The Purchasing Manager reads these messages from the menu.
7. The Owner can open the Sales, Purchasing, and Stock Manager accounts
from the Owner menu without entering their passwords.

Warning: The Owner's "Remove All Data" option deletes all records and
passwords, and no backup is available.

## 6. FILES CREATED BY THE PROGRAM
stock.txt - stock items and quantities  
Sales.txt - saved sales receipts  
purchase.txt - saved purchase records  
msg.txt - restock messages for the Purchasing Manager  
alert.txt - password-limit alerts with time  
excessive_medicine.txt - excessive Panadol alerts  
current_receipt.txt - the latest receipt, used for printing  
rating.txt - user rating and suggestion  
password_of_*.txt - passwords of the four accounts  
