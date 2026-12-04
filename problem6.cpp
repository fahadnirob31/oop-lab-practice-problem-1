#include<bits/stdc++.h>
using namespace std;
class LandVehicle
{
public :
    void landInfo()
    {
        cout<<"Land Vehicle travel on road"<<endl;
    }

};
class WaterVehicle
{
public:
    void waterInfo()
    {
        cout<<"Water Vehicle  travel on water"<<endl;

    }
};
class AmphibiousVehicle : public LandVehicle, public WaterVehicle
{
public:
    void displayVehicleType()
    {
        landInfo();
        waterInfo();
        cout<<"Amphibious Vehicle travel on both"<<endl;
    }
};
int main()
{
    AmphibiousVehicle e1;
    e1.displayVehicleType();
    return 0;
}







