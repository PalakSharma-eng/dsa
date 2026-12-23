#include <iostream>
using namespace std;

class Student {
private:
    int marks;
    static int totalStudents;
public:
    Student(int m) {
        marks = m;
        totalStudents++;
    }
    friend void display(Student s);
    static void showTotal() {
        cout << "Total Students: " << totalStudents << endl;
    }
};
int Student::totalStudents = 0;
void display(Student s) {
    cout << "Marks: " << s.marks << endl;
}
int main() {
    Student s1(65);
    Student s2(76);
    Student s3(89);
    display(s1);
    display(s2);
    display(s3);
    Student::showTotal();

    return 0;
}