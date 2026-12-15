# Bookshop Management System

A console-based Bookshop Management System developed using **C++** as an Object-Oriented Programming (OOP) project.

## Project Overview

This system helps manage a bookstore's daily operations, including book inventory, customer records, sales transactions, and sales reports.

## Features

### Admin
- Add new books.
- Remove books.
- Update book information.
- View all books.
- Search for books using ISBN.
- View sales reports.

### Cashier
- Register new customers.
- Search for customers.
- View all customers.
- Search for books using ISBN.
- Process new sales.
- View sales history.
- Print receipts.

### General Features
- Inventory management.
- Stock quantity updates after sales.
- Low-stock alerts.
- Sales calculations and receipts.
- Data persistence using text files.
- Separate Admin and Cashier menus.

## Technologies Used

- C++
- Object-Oriented Programming (OOP)
- STL (Standard Template Library)
- File Handling (`ifstream` and `ofstream`)
- Vectors and Classes

## OOP Concepts Applied

- Encapsulation
- Inheritance
- Polymorphism
- Abstraction
- Constructors and Destructors
- Composition and Association

## Project Structure

The project is organized into separate header (`.h`) and source (`.cpp`) files for better code organization and maintainability.

Main classes include:

- `Book`
- `Customer`
- `Inventory`
- `OrderItem`
- `Sale`
- `User`
- `Admin`
- `Cashier`
- `StorageManager`
- `BookshopApp`

## How to Run

Compile the project using a C++ compiler:

```bash
g++ main.cpp BookshopApp.cpp Book.cpp Inventory.cpp Customer.cpp OrderItem.cpp Sale.cpp StorageManager.cpp User.cpp Admin.cpp Cashier.cpp -o Bookshop
```

## Login Credentials

### Admin
- Username: `admin`
- Password: `admin123`

### Cashier
- Username: `cashier`
- Password: `cashier123`

## Data Storage

The application uses text files to save and load:
- Books
- Customers
- Sales

This allows data to remain available after restarting the application.

## Project Status

**Status: Completed – Initial Console Version**

## Authors

Developed as a university OOP project.
