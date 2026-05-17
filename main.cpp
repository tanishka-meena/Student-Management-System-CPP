
#include <iostream>
#include <vector>
using namespace std;

class Student {
public:
    int id;
    string name;
    float marks;
};

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1) {
            Student s;
            cout << "Enter ID: ";
            cin >> s.id;
            cin.ignore();
            cout << "Enter Name: ";
            getline(cin, s.name);
            cout << "Enter Marks: ";
            cin >> s.marks;

            students.push_back(s);
            cout << "Student added successfully!\n";
        }
        else if(choice == 2) {
            cout << "\nStudent List:\n";
            for(auto s : students) {
                cout << "ID: " << s.id
                     << " | Name: " << s.name
                     << " | Marks: " << s.marks << endl;
            }
        }

    } while(choice != 3);

    cout << "Program Ended.";
    return 0;
}
