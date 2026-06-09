#include <iostream>
using namespace std;

class TrainTicket
{
public:
    string passengerName;
    string source;
    string destination;
    int trainNo;
    int tickets;
    float ticketPrice;
    float totalFare;

    void getDetails()
    {
        cout << "Enter Passenger Name: ";
        cin >> passengerName;

        cout << "Enter Train Number: ";
        cin >> trainNo;

        cout << "Enter Source Station: ";
        cin >> source;

        cout << "Enter Destination Station: ";
        cin >> destination;

        cout << "Enter Number of Tickets: ";
        cin >> tickets;

        cout << "Enter Ticket Price: ";
        cin >> ticketPrice;
    }

    void calculateFare()
    {
        totalFare = tickets * ticketPrice;
    }

    void displayTicket()
    {
        cout << "\n===== TRAIN TICKET =====" << endl;
        cout << "Passenger Name : " << passengerName << endl;
        cout << "Train Number   : " << trainNo << endl;
        cout << "Source         : " << source << endl;
        cout << "Destination    : " << destination << endl;
        cout << "Tickets Booked : " << tickets << endl;
        cout << "Ticket Price   : " << ticketPrice << endl;
        cout << "Total Fare     : " << totalFare << endl;
    }
};

int main()
{
    TrainTicket t;

    t.getDetails();
    t.calculateFare();
    t.displayTicket();

    return 0;
}