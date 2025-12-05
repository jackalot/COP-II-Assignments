#include <iostream>
#include <vector>
using namespace std;
class Book {
    private:
    string title, author;
    int copiesAvailable;
    public:
        Book () {
            cout << "Insert Title: " << endl;
            cin >> title;
            cout << "Insert Author: " << endl;
            cin >> author;
            cout << "How many copies are available? " << endl;
            cin >> copiesAvailable;
        }
        void Display() {
            cout << "=============================="<< endl;
            cout << "Book Title: " << title << endl;
            cout << "Book Author: " << author << endl;
            cout << "Amount of copies Available: " << copiesAvailable << endl;
            cout << "=============================="<< endl;
        }
};
int main() {
vector <Book> library;
for(int i = 0; i < 10; i ++)
{
    Book newBook;
    library.push_back(newBook);
}
for(int i = 0; i < library.size(); i ++)
{
    library[i].Display();
}
cout << "Hello world" << endl;
return 0;
}
