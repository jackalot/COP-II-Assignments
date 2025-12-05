#include <iostream>
using namespace std;

class SalesCalculator {
public:
string EmployeeName;
private:
int Sales;
int TotalSalary;
  void SetSales(int NewSales) {
  Sales = NewSales;
  }
public:
  int getSalary() {
    TotalSalary = 200 + (0.09 * Sales);
    return TotalSalary;
  }
  void PromptForEmployeeName()
  {
    cout << "Please Enter Sales Person Name: " << endl;
    cin >> EmployeeName;
  }
  void PromptForSales()
  {
    cout << "Please Enter " << EmployeeName << "'s sales: " << endl;
    cin >> Sales;
  }
  void OutputSalary()
  {
    getSalary();
    cout << "The salesperson " << EmployeeName << " has a salary of " << TotalSalary << endl;
  }
};
int main () {
SalesCalculator Emp1, Emp2, Emp3, Emp4, Emp5;
cout << "===============================" << endl;
cout << "   Sales Person Sales and Names    " << endl;
cout << "-------------------------------" << endl;
for(int EmployeeNum = 1; EmployeeNum < 6; EmployeeNum++)
{
    switch (EmployeeNum)
    {
        case 1:
            Emp1.PromptForEmployeeName();
            Emp1.PromptForSales();
            break;
        case 2:
            Emp2.PromptForEmployeeName();
            Emp2.PromptForSales();
            break;
        case 3:
            Emp3.PromptForEmployeeName();
            Emp3.PromptForSales();
            break;
        case 4:
            Emp4.PromptForEmployeeName();
            Emp4.PromptForSales();
            break;
        case 5:
            Emp5.PromptForEmployeeName();
            Emp5.PromptForSales();
            break;
    }
}
cout << "===============================" << endl;
cout << "       Sales Person Salaries       " << endl;
cout << "-------------------------------" << endl;
cout << Emp1.EmployeeName << " earns a salary of $" << Emp1.getSalary() << endl;
cout << Emp2.EmployeeName << " earns a salary of $" << Emp2.getSalary() << endl;
cout << Emp3.EmployeeName << " earns a salary of $" << Emp3.getSalary() << endl;
cout << Emp4.EmployeeName << " earns a salary of $" << Emp4.getSalary() << endl;
cout << Emp5.EmployeeName << " earns a salary of $" << Emp5.getSalary() << endl;
cout << "===============================" << endl;
return 0;
}
