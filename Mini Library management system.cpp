// Mini Library management system.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


struct Book
{
    int book_id;
    char title[50];
    float price;

};
int main()
{
    Book book1;

    cout << "Enter Book ID: ";
    cin >> book1.book_id;



    cin.ignore();

    cout << "Enter Book Title: ";
    cin.getline(book1.title, 50);

    cout << "Enter Book Price: ";
    cin >> book1.price;



    cout << "\n--- Book Details ---\n";
    cout << "Book ID: " << book1.book_id << endl;
    cout << "Title: " << book1.title << endl;
    cout << "Price: " << book1.price << endl;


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
