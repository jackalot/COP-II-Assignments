#include <iostream>
using namespace std;

class TemperatureMonitor {
    private:
    float *temperature;
    int days;

    public:
    TemperatureMonitor(int d) {
        days = d;
        temperature = new float[days];  // Allocate an array
    }

    void input() {
        cout << "\nEnter: " << days << " temperature reading: \n";
        for(int i = 0; i < days; i++) {
            cin >> temperature[i];
        }
    }

    void display() {
        cout << "\nTemperature Readings:\n";
        for(int i = 0; i < days; i++) {
            cout << "Day " << i + 1 << ": " << temperature[i] << " C\n";
        }
    }

    void GetTemps(float *&ptr) {  // Pass by reference to modify the pointer
        ptr = temperature;
    }

    ~TemperatureMonitor() {
        delete[] temperature;  // Free the allocated memory
        cout << "\nMemory released successfully!\n";
    }
};
class Average {
    public:
    Average() {}
    float computeAverage(float *temperature, int days) {
        float total;
        for(int i = 0; i < days; i++)
        {
            total += temperature[i];
        }
        float result =total / days;
        return result;
    }
};
class HigherOrLower {
    int dayAmount;

    public:
    HigherOrLower(int days) {
        dayAmount = days;
    }

    float HighestNum(float *temperature) {
        float highest = temperature[0];  // Initialize with the first temperature
        for(int i = 1; i < dayAmount; i++) {
            if(temperature[i] > highest) {
                highest = temperature[i];  // Compare with the current temperature
            }
        }
        return highest;
    }
    float LowestNum(float *temperature) {
        float Lowest = temperature[0];  // Initialize with the first temperature
        for(int i = 1; i < dayAmount; i++) {
            if(temperature[i] < Lowest) {
                Lowest = temperature[i];  // Compare with the current temperature
            }
        }
        return Lowest;
    }
};

int main() {
    int n;
    cout << "Enter number of days: ";
    cin >> n;

    TemperatureMonitor t(n);
    float *tempPtr;
    t.GetTemps(tempPtr);
    t.input();
    t.display();

    HigherOrLower high(n);
    cout << "Highest is: " << high.HighestNum(tempPtr) << " C" << endl;
        HigherOrLower low(n);
    cout << "Lowest is: " << high.LowestNum(tempPtr) << " C" << endl;
    Average ave;
    cout << "Average is: " << ave.computeAverage(tempPtr, n) << " C" << endl;
    return 0;
}
