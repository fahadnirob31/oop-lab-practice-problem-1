#include <bits/stdc++.h>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    void setPerson(string n, int a)
    {
        name = n;
        age = a;
    }

    string getName()
    {
        return name;
    }

    int getAge()
    {
        return age;
    }
};

class Employee : public Person
{
private:
    int employeeId;
    double salary;

public:
    void setEmployee(int id, double s)
    {
        employeeId = id;
        salary = s;
    }

    int getEmployeeId()
    {
        return employeeId;
    }

    double getSalary()
    {
        return salary;
    }
};

int main() {
    Employee e;
    e.setPerson("Rahim", 25);
    e.setEmployee(101, 30000);
    cout << "Employee Details" << endl;
    cout << "Name: " << e.getName() << endl;
    cout << "Age: " << e.getAge() << endl;
    cout << "Employee ID: " << e.getEmployeeId() << endl;
    cout << "Salary: " << e.getSalary() << endl;
    return 0;
}

