#include<bits/stdc++.h>
using namespace std;
class University
{
public:
    void universityInfo()
    {
        cout<<"University Name: Bangladesh University of Business and Tecnology"<<endl;
    }
};
class Depertment : public University
{
public:
    void depertmentInfo()
    {
        cout<<"Depertment Name : Computer Science and Engineering"<<endl;
    }
};
class Student : public Depertment
{
public:
    int studentId;
    string studentName;
    void studentInfo()
    {
    cout<<"Student ID : "<<studentId<<endl;
    cout<<"Student Name : "<<studentName<<endl;
    }
};
int main()
{
    Student s1;
    s1.studentName="Sonaly";
    s1.studentId=300;
    s1.universityInfo();
    s1.depertmentInfo();
    s1.studentInfo();
    return 0;
}
