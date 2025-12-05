#include <iostream>
using namespace std;

class Sort {
    public:
    void PrintArray(int numbers[], int length)
    {
        for(int i = 0; i < length; i++)
        {
            cout << numbers[i] << endl;
        }
    }
    //1,2,3,4,5
    void SortAscending(int numbers[], int length) {
        for(int i = 0; i < length; i++)
        {
            for(int j = length - 1; j > i; j--)
            {
                if(numbers[j -1] > numbers[j])
                {
                    int swapValue = numbers[j];
                    numbers[j] = numbers[j-1];
                    numbers[j-1] = swapValue;
                }
            }
        }
    }
    //5,4,3,2,1
    void SortDescending(int numbers[], int length) {
        for(int i = 0; i < length; i++)
        {
            for(int j = length - 1; j > i; j--)
            {
                if(numbers[j -1] < numbers[j])
                {
                    int swapValue = numbers[j];
                    numbers[j] = numbers[j-1];
                    numbers[j-1] = swapValue;
                }
            }
        }
    }
};
int main() {
    int arr[12];
    int length = sizeof(arr) / sizeof(arr[0]);
    arr[0] = 11;
    arr[1] = 10;
    arr[2] = 12;
    arr[3] = 3;
    arr[4] = 8;
    arr[5] = 6;
    arr[6] = 2;
    arr[7] = 8;
    arr[8] = 9;
    arr[9] = 4;
    arr[10] = 1;
    arr[11] = 0;
    bool newValues = false;
    // Check if we want to change the default values; 
    string response;
    cout << "Would you like to change the default values? say 'yes' or 'no'" << endl;
    cin >> response;
    if(response == "yes" || response == "Yes" || response == "YES")
    {
        for(int i = 0; i < length; i++)
        {
            cout << "Enter value:" << endl;
            cin >> arr[i];
        }
    }
    Sort sorting;
    cout << "Initial values: " << endl;
    sorting.PrintArray(arr, length);
    cout << "length of array: " << length << endl;
    cout << "New values: " << endl;
    sorting.SortAscending(arr, length);
    sorting.PrintArray(arr, length);
    cout << "Lets sort decending: " << endl;
    cout << "New values after decending" << endl;
    sorting.SortDescending(arr, length);
    sorting.PrintArray(arr, length);    
    return 0;
}
