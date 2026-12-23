#include <iostream>
#include <memory>
using namespace std;
class Student {
public:
    string name;
    Student(string n) {
        name = n;
        cout << "Student created: " << name << endl;
    }
    ~Student() {
        cout << "Student destroyed: " << name << endl;
    }
    void display() {
        cout << "Name: " << name << endl;
    }
};
int main() {
    unique_ptr<Student> student1 = make_unique<Student>("Palak");

    cout << "\nUsing unique_ptr:" << endl;
    student1->display();
    shared_ptr<Student> student2 = make_shared<Student>("Amisha");
    {
        shared_ptr<Student> student3 = student2;
        cout << "\nUsing shared_ptr:" << endl;
        student2->display();
        cout << "Number of owners: " << student2.use_count() << endl;
    }
    cout << "Number of owners after block: "
         << student2.use_count() << endl;

    return 0;
}