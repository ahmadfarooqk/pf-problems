#include <iostream>
using namespace std;
int main()
{
    int tickets = 0, totalTickets = 0, bookings = 0;
    cout << "Enter total available tickets in cinema : ";
    cin >> totalTickets;
    do
    {
        cout << "How many tickets you want to book ? ";
        cin >> tickets;
        bookings = bookings + 1;
        if (tickets <= totalTickets)
        {
            cout << "Booking Approved !" << endl;
            totalTickets = totalTickets - tickets;
        }
        else if (tickets > totalTickets)
        {
            cout << "Not Enough Tickets! Try Again." << endl;
        }

    } while (totalTickets != 0);
    cout << "All Tickets are sold out!" << endl;
    cout << "Total successful bookings : " << bookings;
}