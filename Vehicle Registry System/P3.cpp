
#include <iostream>
using namespace std;

class Vehicle
{
public:
    int vehicleID, year;
    string manufacturer, model;

    void input()
    {
        cout << "Enter Vehicle ID: ";
        cin >> vehicleID;

        cout << "Enter Manufacturer: ";
        cin >> manufacturer;

        cout << "Enter Model: ";
        cin >> model;

        cout << "Enter Year: ";
        cin >> year;
    }

    void display()
    {
        cout << "\nVehicle ID: " << vehicleID;
        cout << "\nManufacturer: " << manufacturer;
        cout << "\nModel: " << model;
        cout << "\nYear: " << year << endl;
    }
};

int main()
{
    Vehicle v[100];
    int choice, n = 0, id, found;

    do
    {
        cout << "\n--- Vehicle Registry System ---";
        cout << "\n1. Add Vehicle";
        cout << "\n2. Display Vehicles";
        cout << "\n3. Search Vehicle";
        cout << "\n4. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                v[n].input();
                n++;
                cout << "Vehicle Added Successfully!";
                break;

            case 2:
                for(int i = 0; i < n; i++)
                {
                    v[i].display();
                }
                break;

            case 3:
                cout << "Enter Vehicle ID: ";
                cin >> id;

                found = 0;

                for(int i = 0; i < n; i++)
                {
                    if(v[i].vehicleID == id)
                    {
                        v[i].display();
                        found = 1;
                    }
                }

                if(found == 0)
                {
                    cout << "Vehicle Not Found!";
                }
                break;

            case 4:
                cout << "Thank You!";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while(choice != 4);

    return 0;
}

