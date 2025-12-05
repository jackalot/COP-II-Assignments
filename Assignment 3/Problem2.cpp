#include <iostream>
using namespace std;
class MenuItem {
private:
string itemName;
int price;
int quantity;
    void Display() {
            cout << "==========================" << endl;
            cout << "Item Name: " << itemName << endl;
            cout << "Item Price: " << price << endl;
            cout << "Item Quantity: " << quantity << endl;
            cout << "==========================" << endl;
    }
public:
    MenuItem() {
        cout << "-----------------" << endl;
        cout << "Item Name:" << endl;
        cin >> itemName;
        cout << "Item Price:" << endl;
        cin >>  price;
        cout << "Item Quantity:" << endl;
        cin >> quantity;
        cout << "-----------------" << endl;
    }
    int calculate() {
        Display();
        return price * quantity;
    }
};
int main () {
    MenuItem OurMenu[5];
    int totalPrice = 0;
    for(int i = 0; i < 5; i++)
    {
        totalPrice += OurMenu[i].calculate();
    }
    cout << "================" << endl;
    cout << "Total Price is " << totalPrice << "." << endl;
    return 0;
}
