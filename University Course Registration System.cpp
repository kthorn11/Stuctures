// University Course Registration System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

struct Registration
{
    int student_id;
    char student_name[50];
    char course_code[20];
    int credits;
};

int main()
{
  
    Registration records[4];
    int total_credits = 0;

    for (int index = 0; index < 4; index++)
    {
        cout << "\nEnter details for Student " << (index + 1) << endl;

        cout << "Student ID: ";
        cin >> records[index].student_id;

        cin.ignore();

        cout << "Student Name: ";
        cin.getline(records[index].student_name, 50);

        cout << "Course Code: ";
        cin.getline(records[index].course_code, 20);

        cout << "Credits: ";
        cin >> records[index].credits;
    }

    cout << "\n====== Course registration Details ======\n";

    for (int index = 0; index < 4; index++)
    {
        cout << "Stuednt " << (index + 1) << ": ";
        cout << "ID = " << records[index].student_id << ", ";
        cout << "Name = " << records[index].student_name << "' ";
        cout << "Course = " << records[index].course_code << ", ";
        cout << "Credits = " << records[index].credits << endl;

    }

    cout << "\nTotal Credits Registered: " << total_credits << endl;

    return 0;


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
