#include <iostream>
#include <vector>
using namespace std;
class Subjects {
    public:
    string subjectName;
    Subjects()
    {
        cout << "+++++++++++++++++" << endl;
        cout << "Subject name: " << endl;
        cin >> subjectName;
        cout << "----------------" << endl;
    }
};
class Student {
    private:
        string name;
        int rollNo;
        int age;
        vector<float> scores;
        vector<Subjects> studentSubjects;
        float Average;
        
        float ComputeAverage() {
            float total = 0;  // Initialize total
            int scoresSize = scores.size();  // Use the actual size of the vector
            for(int i = 0; i < scoresSize; i++) {
                total += scores[i];
            }
            if (scoresSize > 0) {
                Average = total / scoresSize;  // Calculate average safely
            } else {
                Average = 0;  // Avoid division by zero
            }
            return Average;
        }

        string GetGrade() {
            if (Average >= 90) return "A";
            else if (Average >= 80) return "B";
            else if (Average >= 70) return "C";
            else if (Average >= 60) return "D";
            else return "F";
        }

    public:
        Student(vector<Subjects>newSubjects) {
            studentSubjects = newSubjects;
            cout << "=================" << endl;
            cout << "Student name: ";
            cin >> name;
            cout << "Student age: ";
            cin >> age;
            cout << "Student Roll Number: ";
            cin >> rollNo;
            cout << "-----------------" << endl;
            for(int i = 0; i < newSubjects.size(); i++) {
                float newScore;
                cout << "Student " << newSubjects[i].subjectName << " score : ";
                cin >> newScore;
                scores.push_back(newScore);
            }
            cout << "=================" << endl;
        }

        void Display() {
            cout << "-----------------" << endl;
            cout << "Student Name: " << name << endl;
            cout << "Student Age: " << age << endl;
            cout << "Roll Number: " << rollNo << endl;
            cout << "Student Average score: " << ComputeAverage() << endl;
            cout << "Student Grade: " << GetGrade() << endl;
            cout << "-----------------" << endl;
        }
};

int main() {
    vector<Student> classOfStudents;
    vector<Subjects> allSubjects;
    int amountOfSubjects;
    int amountOfStudents;
    cout << "How many students" << endl;
    cin >> amountOfStudents;
    cout << endl;
    cout << "How many Subjects" << endl;
    cin >> amountOfSubjects; 
    cout << endl;
    for(int i = 0; i < amountOfSubjects; i++)
    {
        Subjects newSubject;
        allSubjects.push_back(newSubject);
    }
    for(int i = 0; i < amountOfStudents; i++)
    {
        Student newStudent(allSubjects);
        classOfStudents.push_back(newStudent);
    }
    // Display all students added
    for (int i = 0; i < amountOfStudents; i++) {
        classOfStudents[i].Display();
    }

    return 0;
}
