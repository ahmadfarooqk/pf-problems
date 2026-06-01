#include <iostream>
using namespace std;
int main()
{
    int steps = 0, first = 1, second = 2, sum = 0;
    cout << "Please enter the number of steps: ";
    cin >> steps;
    if (steps == 1)
    {
        cout << "Total distinct ways: " << steps << endl;
    }
    else if (steps == 2)
    {
        cout << "Total distinct ways: " << steps;
    }
    else
    {
        for (int count = 3; count >= 3 && count <= steps; count = count + 1)
        {
            sum = first + second;
            first = second;
            second = sum;
        }
        cout << "Total distinct ways: " << second;
    }
    return 0;
}