#include<bits/stdc++.h>
using namespace std;
class Shape
{
protected:
    float dimension;
public:
    void getDimension()
    {
        cin>>dimension;
    }
    virtual float  calculateArea()=0;
};
class Square : public Shape
{
public:
    float calculateArea()
    {
       return dimension*dimension;
    }
};
class Circle : public Shape
{
public:
    float calculateArea()
    {
    return 3.1416*dimension*dimension;
    }
};
int main()
{
    Square s;
    Circle c;
    cout<<"Enter a Square side :";
    s.getDimension();
    cout<<"Area of Square:" <<s.calculateArea()<<endl;

    cout<<"Enter a Circle radious";
    c.getDimension();
    cout<<"Area of Circle :"<<c.calculateArea()<<endl;
    return 0;






}
