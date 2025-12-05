#include <iostream>

using namespace std;
int PassByValue (int num1, int num2) {
    return num1 * num2;
}
void PassByReference(int &num1, int &num2) {
    int result = num1 * num2;
    num1 = result;
}
void PassByPointer(int *num1, int *num2) {
    *num2 *= *num1;
}
int main () {
    int num1;
    int num2;
    cout << "Enter value for num 1" << endl;
    cin >> num1;
    cout << "Enter value for num 2" << endl;
    cin >> num2;  
    cout << "Pass By Value Result: " << PassByValue(num1, num2) << endl;
    cout << "num 1: " << num1 << endl << " num 2: " << num2 << endl;
    PassByReference(num1, num2);
    cout << "Pass By Reference result: " << num1 << endl;
    cout << "num 1: " << num1 << endl << " num 2: " << num2 << endl;
    PassByPointer(&num1, &num2);
    cout << "Pass By Pointer result: " << num2 << endl;
    cout << "num 1: " << num1 << endl << " num 2: " << num2 << endl;  
    return 0;
}