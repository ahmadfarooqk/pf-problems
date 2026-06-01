#include <iostream>
using namespace std;
int main()
{
    int choice = 0, income = 0, expense = 0, totalExpenses = 0, savings = 0, week = 4;

    cout << "1.Calculate Savings for the Month." << endl;
    cout << "2.Exit" << endl;
    do
    {
        cout << "Enter your choice : ";
        cin >> choice;
        if (choice == 1)
        {
            cout << "Enter the Monthly Income : ";
            cin >> income;
            cout << "Enter monthly expense per week : ";
            cin >> expense;
            for (int i = 1; i <= week; i++)
            {
                totalExpenses = totalExpenses + expense;
            }
            savings = income - totalExpenses;
            cout << "Total Expenses for 4 weeks : " << totalExpenses << endl;
            cout << "Remaining savings : " << savings << endl;
        }

    } while (choice != 2);
}