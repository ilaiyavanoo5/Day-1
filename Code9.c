
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int rollno;

    void display() {
        cout << "Hello" << endl;
    }
};

int main() {
    Student s1;

    s1.name = "Abi";
    s1.rollno = 140;

    s1.display();

    cout << "Student Name: " << s1.name << endl;
    cout << "Roll Number: " << s1.rollno << endl;

    return 0;
}
