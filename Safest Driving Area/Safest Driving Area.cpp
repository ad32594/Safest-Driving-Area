// Safest Driving Area.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

string north = "North", south = "South", east = "East",
west = "West", central = "Central";
// to tell the regions apart.
int getreginfo(string&);
void islower(double, double, double, double, double);
void islowest(double, double, double, double, double, string);



int main()
{
    double ntotal, stotal, etotal, wtotal, ctotal; 
    // to hold the region's values.

    cout << "Please insert the number of accidents in each region from last year." << endl;
   
    ntotal = getreginfo(north);
    stotal = getreginfo(south);
    etotal = getreginfo(east);
    wtotal = getreginfo(west);
    ctotal = getreginfo(central);

    islower(ntotal, stotal, etotal, wtotal, ctotal);
    return 0;
}

int getreginfo(string& region)
{
    double num;
    cout << "How many accidents in " << region << " last year?" << endl;
    cin >> num;
    cout << endl;
    if (num >= 0)
    {
        return num;
    }
    else
        return 9;
}
void islower(double ntotal, double stotal, double etotal, double wtotal, double ctotal)
{
    cout << "The region with the lowest number of accidents would be ";
    islowest(ntotal, stotal, etotal, wtotal, ctotal, north);
    islowest(stotal, ntotal, etotal, wtotal, ctotal, south);
    islowest(etotal, ntotal, stotal, wtotal, ctotal, east);
    islowest(wtotal, ntotal, stotal, etotal, ctotal, west);
    islowest(ctotal, ntotal, stotal, etotal, wtotal, central);
}
void islowest(double total1, double total2, double total3, double total4, double total5, string region)
{
    if (total1 < total2)
    { 
        if (total1 < total3)
        {
            if (total1 < total4)
            {
                if (total1 < total5)
                {
                    cout << region << ", with an accident total of " << total1 << " it is the "<< endl;
                    cout << "Safest area as per last year's rates!" << endl;
                }
            }
        }
    }
}