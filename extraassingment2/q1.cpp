#include <iostream>
using namespace std;
#include <cstring>
// Create Address class with data members
// HouseNo
// Colony
// Area
// City
// Pincode
// Implement followings
// • Default constructor
// • Parameterized constructor
// • Accept Function for data input
// • Display function for data display
// • Separate header and implementation files
// • Write function to find whether two addresses are same or different.
// • Overlaod == operator
class Address
{
private:
    int Houseno;
    char *colony;
    char *area;
    char *city;
    int pincode;

public:
    Address()
    {
        Houseno = 0;
        colony = new char('\0');
        area = new char('\0');
        city = new char('\0');
        pincode = 0;
    }
    Address(int house, const char *colo, const char *arr, const char *city, int pincode)
    {
        this->Houseno = house;
        colony = new char[strlen(colo) + 1];
        strcpy(this->colony, colo);
        area = new char[strlen(arr) + 1];
        strcpy(this->area, arr);
        this->city = new char[strlen(city) + 1];
        strcpy(this->city, city);
        this->pincode = pincode;
    }
    void Accept()
    {

        char colo[100];
        char city[100];
        char arr[100];
        cout << "Enter the House no" << endl;
        cin >> this->Houseno;

        cout << "Enter the colony name" << endl;
        cin >> colo;
        colony = new char[strlen(colo) + 1];
        strcpy(this->colony, colo);

        cout << "Enter the Area name" << endl;
        cin >> arr;
        area = new char[strlen(arr) + 1];
        strcpy(this->area, arr);

        cout << "Enter the City name" << endl;
        cin >> city;
        this->city = new char[strlen(city) + 1];
        strcpy(this->city, city);

        cout<<"Enter the pincode"<<endl;
        cin>>this->pincode;
       
    }
    void display()
    {
        cout << "The house no:" << this->Houseno<< endl
             << "The colony:" << this->colony<< endl
             << "The area is : " << this->area<< endl
             << "The city is : " << this->city<< endl
             << "The pincode is :" << this->pincode << endl;
    }

    bool operator==(Address &a1)
    {
        if (this->Houseno == a1.Houseno)
        {
            
            if (!strcmp(this->colony,a1.colony))
            {
                
                if (!strcmp(this->area , a1.area))
                {
                    
                    if (!strcmp(this->city ,a1.city))
                    {
                        
                        if (this->pincode==a1.pincode)
                        {
                            
                            return true;
                        }
                    }
                }
            }
        }
        return false;
    }
    ~Address()
    {
        delete[] colony;
        delete[] area;
        delete[] city;
    }
};
int main()
{
    Address a1;
    Address a2;
    a1.Accept();
    a2.Accept();
    a1.display();
    a2.display();
    if(a1==a2)
        {
            cout<<"A1 is Equal to A2";
        }
    else{
        cout<<"Both Address are diffrent";
    }
  
}