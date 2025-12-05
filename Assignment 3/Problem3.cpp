#include <iostream>
using namespace std;
class Student {
    private:
        string name;
        //idk what this is for
        int rollNo;
        float scores[5];
        float Average;
        float ComputeAverage()
        {
            float total;
            for(int i = 0; i < 5; i++)
            {
                total += scores[i];
            }
            Average = total / 5;
            return Average;
        }
        string GetGrade() {
            string LetterGrade;
            if(Average > 90)
            {
                LetterGrade = "A";
            }
            else if(Average >= 80 && Average < 90)
            {
                LetterGrade = "B";
            }
            else if(Average >= 70 && Average < 80)
            {
                LetterGrade = "C";
            }
            else if(Average >= 60 && Average < 70)
            {
                LetterGrade = "D";
            }
            else
            {
                LetterGrade = "F";
            }
            return LetterGrade;
        }
    public:
       Student () {
            cout << "-----------------" << endl;
            cout << "Student name:" << endl;
            cin >> name;
            cout << "Student Roll Number:" << endl;
            cin >>  rollNo;
            for(int i = 0; i < 5; i++)
            {
                cout << "Student Score " << i+1 << ":" << endl;
                cin >> scores[i];
            }
            cout << "-----------------" << endl;
       }
       void DIsplay() {
               cout << "-----------------" << endl;
            cout << "Item Name: " << name << endl;
            cout << "Roll Number: " << rollNo << endl;
            cout << "Student Average score: " << ComputeAverage() << endl;
            cout << "Student Grade: " << GetGrade() << endl;
            cout << "-----------------" << endl;
       }
};
int main () {
    Student newStudent[5];
    for(int i = 0; i < 5; i++)
    {
        newStudent[i].DIsplay();
    }
}
