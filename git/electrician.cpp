#include <iostream>
using namespace std;

class ElectricityBill
{
public:
    string username;
    int units;
    float fixedCharge;
    float totalAmount;

    void getDetails()
    {
        cout << "Enter User Name: ";
        cin >> username;

        cout << "Enter Units Consumed: ";
        cin >> units;

        cout << "Enter Fixed Charge: ";
        cin >> fixedCharge;
    }

    void calculateBill()
    {
        totalAmount = (units * 5) + fixedCharge;
    }

    void displayBill()
    {
        cout << "\n----- Electricity Bill -----" << endl;
        cout << "User Name     : " << username << endl;
        cout << "Units Used    : " << units << endl;
        cout << "Fixed Charge  : " << fixedCharge << endl;
        cout << "Total Amount  : " << totalAmount << endl;
    }
};

int main()
{
    ElectricityBill e;

    e.getDetails();
    e.calculateBill();
    e.displayBill();

    return 0;
}