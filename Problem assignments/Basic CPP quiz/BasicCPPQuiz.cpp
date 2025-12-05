#include <iostream>
using namespace std;

int main() {
    int num, sum = 0;

    do {
        cout << "Enter a positive integer (0 to stop): ";
        cin >> num;
        sum += num;
    } while (num != 0);

    cout << "Total Sum = " << sum << endl;

    return 0;
}
