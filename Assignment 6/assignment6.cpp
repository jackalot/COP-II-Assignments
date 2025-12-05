// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
class Rectangle {
    public:
    int area(int num1, int num2)
    {
        cout << "by int " << endl;
        return num1 * num2;
    }
    float area(float num1, float num2)
    {
        cout << "by float " << endl;
        return num1 * num2;
    }
    double area(double num1, double num2)
    {
        cout << "by double " << endl;
        return num1 * num2;
    }
    int volume(int num1, int num2, int num3)
    {
        cout << " volume by int" << endl;
        return num1 * num2 * num3;
    }
    float volume(float num1, float num2, float num3)
    {
        cout << " volume by float" << endl;
        return num1 * num2 * num3;
    }
    double volume(double num1, double num2, double num3)
    {
        cout << " volume by double" << endl;
        return num1 * num2 * num3;
    }
};
int main() {
    Rectangle rec1;
    cout << rec1.area(1, 2) << endl;
    cout << rec1.area(1.6, 1.7) << endl;
    cout << rec1.area(1.6, 1.3) << endl;
    cout << rec1.volume(1, 2) << endl;
    cout << rec1.volume(1.6, 1.7) << endl;
    cout << rec1.volume(1.6, 1.3) << endl;
    
    return 0;
}