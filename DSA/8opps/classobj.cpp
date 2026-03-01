#include <iostream>
#include <string>
using namespace std;

class Teacher
{
private:
    double salary;

public:
    // properties or attributes
    string name;
    string dept;
    string subject;
    // methods or member functions

    void changeDept(string newDept)
    {
        dept = newDept;
    }

    // setter: to set the private values
    void setSalary(double s)
    {
        salary = s;
    }

    // getter: to get the private values
    double getSalary()
    {
        return salary;
    }
};

int main()
{

    Teacher T1;
    T1.name = "yash";
    T1.dept = "entc";
    T1.subject = "ep";
    T1.setSalary(500000);

    cout << T1.name << endl;
    cout << T1.dept << endl;
    cout << T1.subject << endl;
    cout << T1.getSalary() << endl;

    return 0;
}
