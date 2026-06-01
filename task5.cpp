#include<iostream>
using namespace std;
int main()
{
    int number,n=1;
    float pages=0.0;
    cout<<"Enter the number of days: ";
    cin>>number;
    for(n=1;n<=number;n++)
        pages=pages+1.0/n;
    cout<<"The number of pages will be: "<<pages;

}