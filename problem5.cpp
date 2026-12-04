#include<bits/stdc++.h>
using namespace std;
class Person
{
public:
    string name;
    int age;
    void displayPersonInfo()
    {
         cout<<"Name : "<<name<<endl;
         cout<<"Age : "<<age<<endl;
    }
};
class Employee : public Person
{
public:
    int employeeId;
    double salary;
    void displayEmployeeInfo()
    {
        displayPersonInfo();
        cout<<"Employee ID : "<<employeeId<<endl;
        cout<<"Salary : "<<salary<<endl;
    }
};
int main()
{
    Employee e1;
    e1.name="Rahim";
    e1.age= 20;
    e1.employeeId=321;
    e1.salary= 10000 ;
    e1.displayEmployeeInfo();
    return 0;

}
