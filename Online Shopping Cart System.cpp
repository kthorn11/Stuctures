// Online Shopping Cart System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

struct Product {

    int product_id;
    char product_name[50];
    float price;
    int quantity;
};

int main()
{
    Product cart[5];
    float total_bill = 0.0;

    for (int index = 0; index < 5; index++)
    {
        cout << "\nEnter details for Product " << (index + 1) << endl;
        
        cout << "Product ID: ";
        cin >> cart[index].product_id;


        cin.ignore();

        cout << "Product Name: ";
        cin.getline(cart[index].product_name, 50);

        cout << "Price: ";
        cin >> cart[index].price;

        cout << "Quantity: ";
        cin >> cart[index].quantity;

    }

    cout << "\n===== Shopping Cart Bill ====\n";

    for (int index = 0; index < 5; index++)
    {
        float individual_cost = cart[index].price * cart[index].quantity;
        total_bill += individual_cost;

        cout << "Product: " << cart[index].product_name << endl;
        cout << "Cost: " << individual_cost << endl;
        cout << "----------------------------------\n";
    }

    cout << "Final Total Bill: " << total_bill << endl;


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
