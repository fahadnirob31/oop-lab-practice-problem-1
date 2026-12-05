#include<bits/stdc++.h>
using namespace std;
class Vehicle
{
public:
    vehicleInfo()
    {
       cout<<"This is vehicle"<<endl;
    }
};
class Fare
{
public:
    void fareInfo()
    {
        cout<<"This is Fare "<<endl;
    }
};
class Car : public Vehicle
{
public:
    void carInfo()
    {
        cout<<"This is Car"<<endl;
    }
};
class Bus : public Vehicle , public Fare
{
public:
    void busInfo()
    {
        cout<<"This is Bus"<<endl;
    }
};
int main()
{
    Car x;
    Bus y;
    x.carInfo();
    y.busInfo();
    y.fareInfo();
    return 0;
}


