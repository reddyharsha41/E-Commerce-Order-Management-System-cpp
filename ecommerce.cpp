#include <iostream>
#include <string>
using namespace std;

enum Category
{
    ELECTRONICS,
    CLOTHING,
    FOOD
};

class Product
{
public:
    int productID;
    string name;
    float price;
    int stock;
    Category category;

    void displayProduct()
    {
        cout << "\nProduct Details\n";
        cout << "Product ID: " << productID << endl;
        cout << "Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Stock: " << stock << endl;

        cout << "Category: ";

        if (category == ELECTRONICS)
            cout << "Electronics";
        else if (category == CLOTHING)
            cout << "Clothing";
        else
            cout << "Food";

        cout << endl;
    }

    void updateStock()
    {
        int x;

        cout << "Enter stock to add: ";
        cin >> x;

        stock = stock + x;

        cout << "Stock updated.\n";
    }

    void checkAvailability()
    {
        if (stock > 0)
            cout << "Product is available.\n";
        else
            cout << "Product is not available.\n";
    }
};


// Customer class
class Customer
{
public:
    int customerID;
    string name;
    string email;
    string phone;
    string address;

    void displayCustomer()
    {
        cout << "\nCustomer Details\n";
        cout << "Customer ID: " << customerID << endl;
        cout << "Name: " << name << endl;
        cout << "Email: " << email << endl;
        cout << "Phone: " << phone << endl;
        cout << "Address: " << address << endl;
    }

    void updateCustomer()
    {
        cout << "\nEnter new email: ";
        cin >> email;

        cout << "Enter new phone: ";
        cin >> phone;

        cin.ignore();

        cout << "Enter new address: ";
        getline(cin, address);

        cout << "Customer details updated.\n";
    }
};

enum PaymentMethod
{
    CREDIT_CARD,
    UPI,
    CASH
};

union Payment
{
    long long cardNumber;
    string upiID;
    float cashAmount;
};

enum OrderStatus
{
    PENDING,
    CONFIRMED,
    CANCELLED
};

enum PaymentStatus
{
    NOT_PAID,
    PAID
};

struct Order
{
    int orderID;
    int customerID;
    float totalAmount;

    OrderStatus orderStatus;
    PaymentStatus paymentStatus;
    PaymentMethod paymentMethod;

    Payment payment;

    void createOrder()
    {
        cout << "\nEnter Order ID: ";
        cin >> orderID;

        cout << "Enter Customer ID: ";
        cin >> customerID;

        cout << "Enter Total Amount: ";
        cin >> totalAmount;

        orderStatus = PENDING;
        paymentStatus = NOT_PAID;
        paymentMethod = CASH;

        cout << "Order created successfully.\n";
    }

    void updateOrder()
    {
        cout << "\nEnter new Total Amount: ";
        cin >> totalAmount;

        cout << "Order updated successfully.\n";
    }

    void confirmOrder()
    {
        orderStatus = CONFIRMED;

        cout << "Order confirmed.\n";
    }

    void cancelOrder()
    {
        orderStatus = CANCELLED;

        cout << "Order cancelled.\n";
    }

    void displayOrder()
    {
        cout << "\nOrder Details\n";

        cout << "Order ID: " << orderID << endl;
        cout << "Customer ID: " << customerID << endl;
        cout << "Total Amount: " << totalAmount << endl;

        cout << "Order Status: ";

        if (orderStatus == PENDING)
            cout << "Pending";
        else if (orderStatus == CONFIRMED)
            cout << "Confirmed";
        else
            cout << "Cancelled";

        cout << endl;

        cout << "Payment Status: ";

        if (paymentStatus == PAID)
            cout << "Paid";
        else
            cout << "Not Paid";

        cout << endl;

        cout << "Payment Method: ";

        if (paymentMethod == CREDIT_CARD)
            cout << "Credit Card";
        else if (paymentMethod == UPI)
            cout << "UPI";
        else
            cout << "Cash";

        cout << endl;
    }
};

int main()
{

    Product p;

    p.productID = 101;
    p.name = "Laptop";
    p.price = 50000;
    p.stock = 10;
    p.category = ELECTRONICS;

    p.displayProduct();
    p.checkAvailability();
    p.updateStock();
    p.displayProduct();

    Customer c;

    c.customerID = 1;
    c.name = "Harsha";
    c.email = "harsha@gmail.com";
    c.phone = "9847202510";
    c.address = "Kerala";

    c.displayCustomer();

    c.updateCustomer();

    c.displayCustomer();

    Order o;

    o.createOrder();

    int choice;

    cout << "\nChoose Payment Method:\n";
    cout << "1. Credit Card\n";
    cout << "2. UPI\n";
    cout << "3. Cash\n";

    cout << "Enter choice: ";
    cin >> choice;


    if (choice == 1)
    {
        o.paymentMethod = CREDIT_CARD;

        cout << "Enter card number: ";
        cin >> o.payment.cardNumber;

        o.paymentStatus = PAID;

        cout << "Payment successful.\n";
    }
    else if (choice == 2)
    {
        o.paymentMethod = UPI;

        cout << "Enter UPI ID: ";
        cin >> o.payment.upiID;

        o.paymentStatus = PAID;

        cout << "Payment successful.\n";
    }
    else if (choice == 3)
    {
        o.paymentMethod = CASH;

        cout << "Enter cash amount: ";
        cin >> o.payment.cashAmount;

        o.paymentStatus = PAID;

        cout << "Payment successful.\n";
    }
    else
    {
        cout << "Invalid payment choice.\n";
    }

    if (o.paymentStatus == PAID)
    {
        o.confirmOrder();
    }

    o.displayOrder();

    return 0;
}
