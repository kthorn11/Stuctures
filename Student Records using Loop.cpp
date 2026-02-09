// Student Records using Loop.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

struct Student
{
    int roll_number;
    char name[50];
    float marks;
};


int main()
{
    Student students[5];

    for (int index = 0; index < 3; index++)
    {
        cout << "\n---- Enter details for Student " << (index + 1) << "----\n";

        cout << "Enter roll number: ";
        cin >> students[index].roll_number;

        cin.ignore();


        cout << "Enter name: ";
        cin.getline(students[index].name, 50);


        cout << "Enter marks: ";
        cin >> students[index].marks;


    }

    cout << "\n==============================\n";
    cout << "         Student Details         \n";
    cout << "=================================\n";




    for (int index = 0; index < 3; index++)
    {
        cout << "Student " << (index + 1) << ": ";
        cout << "Roll No = " << students[index].roll_number << ", ";
        cout << "Name = " << students[index].name << ", ";
        cout << "Marks = " << students[index].marks << endl;



        return 0;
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
