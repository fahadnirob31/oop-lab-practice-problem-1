#include<bits/stdc++.h>
using namespace std;
class Vehicle
{
public:
    void displayVehicleInfo()
    {
        cout<<"Vehicle Information"<<endl;
    }
};
class Car : public Vehicle
{
  public:
      string brand;
      int doors;
      void carInfo()
      {
          cout<<"Car Brand :"<<brand<<endl;
          cout<<"Numbers of door :"<<doors<<endl;
      }
};
class Bus : public Vehicle
{
public:
    int routes;
    int capacity;
    void busInfo()
    {
        cout<<"Bus route number :"<<routes<<endl;
        cout<<"Bus passenger capacity :"<<capacity<<endl;
    }
};
int main ()
{
    Car c;
    c.brand="Tesla";
    c.doors=2;
    Bus b;
    b.routes=123;
    b.capacity=35;
    c.displayVehicleInfo();
    c.carInfo();
    b.busInfo();
    return 0;
}
