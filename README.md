# Meal Hut – Breakfast Billing System

A console-based billing application written in C++ for a breakfast restaurant. Customers choose items by number and receive an itemised receipt with 5% tax.

## Features
- Menu-driven interface: show menu, place order, exit
- Breakfast menu with item numbers, names and prices
- Order several items by entering item numbers (0 to finish)
- Receipt with item list, tax and amount due
- Input validation for invalid menu choices, unknown item numbers and non-numeric input

## Screenshots
| Menu | Receipt | Invalid Item |
|---|---|---|
| <img src="screenshots/menu.png" width="280"> | <img src="screenshots/receipt.png" width="280"> | <img src="screenshots/invalid-item.png" width="280"> |

## Code Structure
- `getData`: loads the menu items
- `showMenu`: displays the menu
- `printCheck`: calculates the bill and prints the receipt

## Tech Stack
C++ (structs, arrays, functions), Code::Blocks

## How to Run
1. Install a C++ compiler such as g++
2. Compile: `g++ src/meal_hut_billing.cpp -o billing`
3. Run: `./billing` (Windows: `billing.exe`)

## Known Limitations
- Menu items are hard-coded in the program

## About
Developed as an HND Computing & Software Engineering assignment (Fundamentals in Programming module) at ICBT Campus, Cardiff Metropolitan University.
