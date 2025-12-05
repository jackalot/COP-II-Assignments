#include <iostream>
#include <string>
using namespace std;
/*
========================== 1. Rectangle PROBLEM ==========================
*/
class Rectangle { 
public:
    // Existing methods look good
    int calculateArea() {
        return 2 * 4;
    }
    int calculateArea(int num) {
        return num * 4;
    }
    int calculateArea(int num, int num2) {
        return num * num2;
    }
    double calculateArea(double num, double num2) {
        return num * num2;
    }
};
/*
========================== 2. BANK PROBLEM ==========================
*/
class Bank {
private:
    int balance = 0;  // Make balance private for better encapsulation

public:
    // Deposit methods
    double deposit(double amount) {
        return balance += amount;
    }

    double deposit(double cashAmount, double checkAmount) {
        return balance += cashAmount + checkAmount;
    }

    void deposit(string accountNumber, double checkAmount, string transactionType) {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Transaction type: " << transactionType << endl;
        cout << "Check Amount: " << checkAmount << endl;
        cout << "Balance before: " << balance << endl;
        balance += checkAmount;
        cout << "Balance after: " << balance << endl;  // Fixed typo here
    }

    // Getter for balance (if needed)
    int getBalance() const {
        return balance;
    }
/*
========================== 3. Operator Overload PROBLEM ==========================
*/
    // Optional: Proper output stream operator
    friend ostream& operator<<(ostream& os, const Bank& bank) {
        os << "Current Balance: " << bank.balance;
        return os;
    }
};
/*
========================== 4. Virtual Classes PROBLEM ==========================
*/
/**
 * Still very confused on what you want virtual
 */
class Employee {
    public:
    string name;
    int ID;
     // Virtual methods for flexibility
    virtual void EnterDetails() {
        cout << "Enter Employee Name: ";
        cin >> name;
        
        cout << "Enter Employee ID: ";
        cin >> ID;
    }

    virtual void DisplayDetails() const {
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << ID << endl;
    }
};
class Account {
    public:
    int salary;
    int bonus;
    virtual void EnterDetails() {
        cout << "Enter salary: ";
        cin >> salary;
        
        cout << "Enter bonus: ";
        cin >> bonus;
    }
    virtual void DisplayDetails() const {
        cout << "salary: " << salary << endl;
        cout << "bonus: " << bonus << endl;
    }
};
class Admin {
    public:
    int experience; //in years
    string designation;
    virtual void EnterDetails() {
        cout << "Enter experience: ";
        cin >> experience;
        
        cout << "Enter designation: ";
        cin >> designation;
    }
    virtual void DisplayDetails() const {
        cout << "experience: " << experience << endl;
        cout << "designation: " << designation << endl;
    }
};
class Master : virtual public Employee,
                virtual public Admin,
                virtual public Account {
    public:
    void EnterDetails() {
        cout << "Employee name: " << endl;
        cin >> name;
        cout << "Employee ID: " << endl;
        cin >> ID;
        cout << "Employee salary: " << endl;
        cin >> salary;
        cout << "Employee bonus: " << endl;
        cin >> bonus;
        cout << "Employee experience: " << endl;
        cin >> experience;
        cout << "Employee designation: " << endl;
        cin >> designation;
        
    }
    void DisplayDetails() const {
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << ID << endl;
        cout << "salary: " << salary << endl;
        cout << "bonus: " << bonus << endl;
        cout << "experience: " << experience << endl;
        cout << "designation: " << designation << endl;
    }
};
/*
========================== 5. Virtual Classes PROBLEM ==========================
*/
class Shape {
public:
    // Public pure virtual functions
    virtual double area() = 0;
    virtual void draw() = 0;
    
    // Virtual destructor (important for proper inheritance)
    virtual ~Shape() = default;
};

class Circle : public Shape {
private:
    int radius;

public:
    // Default constructor
    Circle() : radius(5) {}
    
    // Parameterized constructor
    explicit Circle(int newRadius) : radius(newRadius) {}
    
    // Virtual destructor
    virtual ~Circle() = default;
    
    // Override base class methods
    double area() override {
        return radius * radius * 3.14;
    }
    
    void draw() override {
        cout << "Drawing a circle";
    }
};

class Square : public Shape {
private:
    int length;

public:
    // Default constructor
    Square() : length(5) {}
    
    // Parameterized constructor
    explicit Square(int newLength) : length(newLength) {}
    
    // Virtual destructor
    virtual ~Square() = default;
    
    // Override base class methods
    double area() override {
        return length * length;
    }
    
    void draw() override {
        cout << "Drawing a square";
    }
};

int main() {
    cout << "========================== 1. Rectangle PROBLEM==========================" << endl;
    Rectangle newRec;
    cout << "calculateArea(): " << newRec.calculateArea() << endl;
    cout << "calculateArea(2): " << newRec.calculateArea(2) << endl;
    cout << "calculateArea(2,2): " << newRec.calculateArea(2,2) << endl;
    cout << "calculateArea(3.14, 3.14): " << newRec.calculateArea(3.14,3.14) << endl;

    Bank newBank;
    cout << "========================== 2. BANK PROBLEM==========================" << endl;
    cout << "deposit(3.14): " << newBank.deposit(3.14) << endl;
    cout << "deposit(3.14): " << newBank.deposit(3.14) << endl;
    cout << "deposit(3.14): " << newBank.deposit(3.14) << endl;
    
    cout << "deposit('67', 3.14, 'online'): " << endl;
    newBank.deposit("67", 3.14, "online");

    cout << "========================== 3. Operator Overload PROBLEM ==========================" << endl;
    // Use the new output stream operator
    cout << "Bank Balance: " << newBank << endl;
    cout << "========================== 4. Virtual Classes PROBLEM ==========================" << endl;
    Master newMaster;
    newMaster.EnterDetails();
    newMaster.DisplayDetails();
    cout << "========================== 5. Abstract Classes PROBLEM ==========================" << endl;
    Circle* newCircle = new Circle(25);
    Square* newSquare = new Square(30);
    cout << "newCircle.area() " << newCircle->area() << endl;
    cout << "newSquare.area() " << newSquare->area() << endl;
    delete newCircle;
    delete newSquare;

    return 0;
}
