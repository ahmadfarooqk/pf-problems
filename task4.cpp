#include <iostream>
using namespace std;
int main()
{
    int n = 0, num1 = 0, num2 = 1, next = 0;
    cout << "Enter the integer:";
    cin >> n;
    for (int i = 0; i < n; i = i + 1)
    {
        cout << num1 << " ";
        next = num1 + num2;
        num1 = num2;
        num2 = next;
    }
}