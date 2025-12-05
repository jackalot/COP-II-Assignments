#include <iostream>
using namespace std;

// Function to demonstrate pass by value
int PassByValue(int balance) {
    balance += 10; // Increase balance by 10
    return balance; // Return the modified balance
}

// Function to demonstrate pass by reference
void PassByReference(int &balance) {
    balance += 20; // Increase balance by 10
    // No return needed since balance is modified directly
}
void PassByPointer(int *balance) {
    *balance *= 30;
}
void WithdrawlByReference(int &balance) {
    balance -= 30;
}

int main() {
    int balance;
    cout << "How much is the starting balance? " << endl;
    cin >> balance;

    // Demonstrating pass by value
    cout << "[value] Pass by value result: " << PassByValue(balance) << endl;
    cout << "[value] int main() balance (after pass by value): " << balance << endl;

    // Demonstrating pass by reference
    PassByReference(balance);
    cout << "[value] Pass by reference result: " << balance << endl;
    cout << "[value] int main() balance (after pass by reference): " << balance << endl;
    // Demonstrate pass by Pointer
    PassByPointer(&balance);
    cout << "[value] Pass by pointer result: " << balance << endl;
    cout << "[value] int main() balance (after pass by pointer): " << balance << endl;

    // Demonstrating pass by reference
    WithdrawlByReference(balance);
    cout << "[value] Withdrawl by reference result: " << balance << endl;
    cout << "[value] int main() balance (after withdrawl by reference): " << balance << endl;
    return 0;
}
