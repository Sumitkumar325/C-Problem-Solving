#include <iostream>
#include <string>
using namespace std;

struct Student{
    int rollno;
    string name;
    float marks;

};

int main(){
        Student s1,s2;

        s1.rollno=101;
        s1.name="Ramesh";
        s1.marks=78;

        s2.rollno = 102;
        s2.name = "Naresh";
        s2.marks = 85;

        cout << "-------Student Details---------" <<  endl;
        cout << "Roll no: " << s1.rollno << endl;
        cout << "Name: " << s1.name << endl;
        cout << "Marks: " << s1.marks << endl;
        cout << "----------------" <<  endl;
        cout << "Roll no: " << s2.rollno << endl;
        cout << "Name: " << s2.name << endl;
        cout << "Marks: " << s2.marks << endl;


    return 0;
}