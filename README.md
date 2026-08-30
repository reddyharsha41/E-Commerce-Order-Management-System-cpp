# E-Commerce-Order-Management-System-cpp
C++ E-Commerce Order Management System
# E-Commerce Order Management System

## Project Description

This is a simple console-based **E-Commerce Order Management System** made using C++. The project manages products, customers, orders, and payments.

The main purpose of this project is to demonstrate basic C++ concepts such as **classes, objects, structures, enums, unions, functions, and if-else statements**.

## Features

* Display product details
* Check product availability
* Add stock to a product
* Display customer details
* Update customer information
* Create an order
* Update order amount
* Choose payment method
* Make payment
* Confirm an order
* Cancel an order
* Display order details

## C++ Concepts Used

The following C++ concepts are used in this project:

* Classes
* Objects
* Public members
* Member functions
* Structures
* Enumerations (`enum`)
* Union
* `if-else` statements
* `cin` and `cout`
* Strings
* Functions

## Classes

### Product

The `Product` class stores:

* Product ID
* Product name
* Price
* Stock
* Category

Functions:

* `displayProduct()`
* `updateStock()`
* `checkAvailability()`

### Customer

The `Customer` class stores:

* Customer ID
* Name
* Email
* Phone
* Address

Functions:

* `displayCustomer()`
* `updateCustomer()`

## Order

The `Order` structure stores:

* Order ID
* Customer ID
* Total amount
* Order status
* Payment status
* Payment method
* Payment information

Functions:

* `createOrder()`
* `updateOrder()`
* `confirmOrder()`
* `cancelOrder()`
* `displayOrder()`

## Payment Methods

The project supports three payment methods:

1. Credit Card
2. UPI
3. Cash

## Product Categories

The available product categories are:

* Electronics
* Clothing
* Food

## Order Status

An order can have the following status:

* Pending
* Confirmed
* Cancelled

## Payment Status

Payment can be:

* Not Paid
* Paid

## Sample Output

```text
Product Details
Product ID: 101
Name: Laptop
Price: 50000
Stock: 10
Category: Electronics

Product is available.

Enter stock to add: 5
Stock updated.

Product Details
Product ID: 101
Name: Laptop
Price: 50000
Stock: 15
Category: Electronics

Customer Details
Customer ID: 1
Name: Sandeep
Email: sandeep@gmail.com
Phone: 9876543210
Address: Hyderabad

Enter Order ID: 1001
Enter Customer ID: 1
Enter Total Amount: 50000
Order created successfully.

Choose Payment Method:
1. Credit Card
2. UPI
3. Cash
Enter choice: 2

Enter UPI ID: sandeep@upi
Payment successful.

Order confirmed.

Order Details
Order ID: 1001
Customer ID: 1
Total Amount: 50000
Order Status: Confirmed
Payment Status: Paid
Payment Method: UPI
```

## How to Run

### 1. Save the file

Save the C++ program as:

```text
main.cpp
```

### 2. Compile

Using g++:

```bash
g++ main.cpp -o ecommerce
```

### 3. Run

```bash
./ecommerce
```

On Windows, you can run:

```bash
ecommerce.exe
```

## Requirements

* C++ compiler
* VS Code, Code::Blocks, Dev-C++, or any other C++ IDE
* Basic knowledge of C++

## Author

**Harsha Vardhan Reddy**

## Conclusion

This project is a basic implementation of an E-Commerce Order Management System. It helps demonstrate how C++ programming concepts can be used to create a small real-world application.
