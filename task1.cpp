#include <iostream>
using namespace std;
int main()
{
    int number = 0, count = 0;
    cout << "Enter a positive number: ";
    cin >> number;
    if (number < 0)
    {
        cout << "Invalid Number";
        return 0;
    }

    cout << "Sequence: " << number << " ";
    do
    {
        if (number % 2 == 0)
        {
            number = number / 2;
            cout << number << " ";
        }
        else
        {
            number = number - 1;
            cout << number << " ";
        }
        count = count + 1;

    } while (number > 0);
    cout << endl;
    cout << "Total Steps taken: " << count;
}