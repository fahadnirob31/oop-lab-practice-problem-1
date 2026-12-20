#include <bits/stdc++.h>
using namespace std;

class Course
{
private:
    int courseId;
    string courseName;

public:
    void setCourse(int id, string name)
    {
        courseId = id;
        courseName = name;
    }

    int getCourseId()
    {
        return courseId;
    }

    string getCourseName()
    {
        return courseName;
    }

    virtual void displayCourseType() = 0;

    virtual ~Course() {}
};

class TheoryCourse : public Course
{
public:
    void displayCourseType()
    {
        cout << "This is a Theory Course" << endl;
    }
};

class LabCourse : public Course
{
public:
    void displayCourseType()
    {
        cout << "This is a Lab Course" << endl;
    }
};

int main()
{
    Course *c;
    TheoryCourse *t = new TheoryCourse();
    t->setCourse(101, "Mathematics");
    c = t;

    cout << "Course ID: " << c->getCourseId() << endl;
    cout << "Course Name: " << c->getCourseName() << endl;

    c->displayCourseType();
    delete c;

    cout << endl;

    LabCourse *l = new LabCourse();
    l->setCourse(102, "Programming Lab");
    c = l;

    cout << "Course ID: " << c->getCourseId() << endl;
    cout << "Course Name: " << c->getCourseName() << endl;
    c->displayCourseType();
    delete c;
    return 0;
}

