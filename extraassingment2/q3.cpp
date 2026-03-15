
#include <iostream>
#include <cstring>
using namespace std;

/*
Q3. Create MobilePhone class with data members
ModelNo
Price
Manufacturer
Quantity
Implement followings
• Default constructor
• Parameterized constructor
• Accept Function for data input
• Display function for data display
• Function to search MobilePhone model availability
• Write menu driven program with following menus
o Add Mobile
o Display List of available mobiles
o Find out quantity of particular mobile type
o Find out availability of Particular model

*/

class MobilePhone
{
    int ModelNo;
    int Price;
    char *Manufacturer;
    int Quantity;

public:
    MobilePhone()
    {
        ModelNo = 0;
        Price = 0;
        Manufacturer = new char('\0');
        Quantity = 0;
    }

    MobilePhone(int ModelNo, int Price, const char *Manufacturer, int Quantity)
    {
        this->ModelNo = ModelNo;
        this->Price = Price;
        this->Manufacturer = new char[strlen(Manufacturer) + 1];
        strcpy(this->Manufacturer, Manufacturer);
        this->Quantity = Quantity;
    }

    void Accept()
    {
        char Manuf[20];
        cout << "Enter Model number :" << endl;
        cin >> ModelNo;

        cout << "Enter Price :" << endl;
        cin >> Price;

        cout << "Enter Manufacturar name";
        cin >> Manuf;
        Manufacturer = new char[strlen(Manuf) + 1];
        strcpy(Manufacturer, Manuf);

        cout << "Enter Quantity :" << endl;
        cin >> Quantity;
    }

    void Display()
    {
        cout << "Model No: " << this->ModelNo << endl
             << "Prince No: " << this->Price << endl
             << "Manufacturar: " << this->Manufacturer << endl
             << "Quantity: " << this->Quantity << endl;
    }
    int getmodel()
    {
        return ModelNo;
    }
    int getquanty()
    {
        return Quantity;
    }
};
int Mobile_available(MobilePhone *marr, int size, int model)
{
    for (int i = 0; i < size; i++)
    {
        if (marr[i].getmodel() == model)
        {
            return i;
        }
    }
    return -1;
}
int coutn = 0; // Resolve it with static keyword

void Add(MobilePhone *marr)
{
    marr[coutn].Accept();
    coutn++;
}
void display_list(MobilePhone *marr)
{
    for (int i = 0; i < coutn; i++)
    {
        marr[i].Display();
    }
}
int Quantity(MobilePhone *marr, int model)
{
    for (int i = 0; i < coutn; i++)
    {
        if (marr[i].getmodel() == model)
        {
            return marr[i].getquanty();
        }
    }
    return -1;
}
bool Availability(MobilePhone *marr, int model)
{
    // for(int i=0;i<coutn;i++){
    //     if(marr[i].getmodel()==model){
    //         if()
    //         return true;

    // }
    // return false;
    int Mobile = Mobile_available(marr, coutn, model);
    if (Mobile == -1)
    {
        return false;
    }
    if (marr[Mobile].getquanty() > 0)
    {
        return true;
    }
    return false;
}

int main()
{
    const int size = 3;   // We are taking the array of mobile phone as static for now then we will try to change it to dynamically.
    MobilePhone marr[20]; // resolve it with size
    int option;
     int model;
    do
    {
        cout << "Choose the options" << endl;
        cout << "1.Add Mobile" << endl
             << "2 Display Available Mobile" << endl
             << "3.Find out Quantyity of mobile number" << endl
             << "4.Find out Availability of mobile number" << endl;
        cin >> option;

        switch (option)
        {
        case 1:
            Add(marr);
            break;

        case 2:
            display_list(marr);
            break;
        case 3:
            
            cout<<"Model number "<<endl;
            cin>>model;
            cout<<"Quantity is "<<Quantity(marr,model)<<endl;
            break;
        case 4:
            
            cout<<"Model number "<<endl;
            cin>>model;
            if(Availability(marr,model)){
                cout<<"The entered model is available";
            }
            else{
                cout<<"The entered model is not availabel";
            }
            break;
                    
    
         default:
         cout<<"exit"<<endl;
         };

    }
    while(option!=0);
}
