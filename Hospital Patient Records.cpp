// Hospital Patient Records.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


struct Patient
{
    int patients_id;
    char name[50];
    float temperature;
};

int main()
{
    Patient patients[5];

    for (int index = 0; index < 5; index++)
    {
        cout << "\n Enter details for Patient " << (index + 1) << endl;

        cout << "Patient ID : ";
        cin >> patients[index].patients_id;

        cin.ignore();


        cout << "Patient Name: ";
        cin.getline(patients[index].name, 50);

        cout << "Body Temperature: ";
        cin >> patients[index].temperature;


    }

    cout << "\n======= Patient Records =======\n";

    for (int index = 0; index < 5; index++)
    {
        cout << "Patient " << (index + 1) << ": ";
        cout << "ID = " << patients[index].patients_id << ", ";
        cout << "Name = " << patients[index].name << ", ";
        cout << "Temperature = " << patients[index].temperature << endl;
    }
    
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
