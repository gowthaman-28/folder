#include <iostream>
using namespace std;

class bank
{
public:
    string name;
    int acc_no;
    int pin;
    float balance;

    void create_account()
    {
        cout << "Enter your name: ";
        cin >> name;

        cout << "Enter your account number: ";
        cin >> acc_no;

        cout << "Create a 4-digit PIN: ";
        cin >> pin;

        cout << "Enter your balance: ";
        cin >> balance;
    }

    bool verify_pin()
    {
        int enteredPin;
        cout << "Enter PIN: ";
        cin >> enteredPin;

        if (enteredPin == pin)
            return true;

        cout << "Incorrect PIN!" << endl;
        return false;
    }

    void deposit()
    {
        if (!verify_pin())
            return;

        float amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;

        balance += amount;
        cout << "Amount deposited successfully." << endl;
        cout << "Current Balance: " << balance << endl;
    }

    void withdraw()
    {
        if (!verify_pin())
            return;

        float amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;

        if (amount > balance)
        {
            cout << "Insufficient balance!" << endl;
        }
        else
        {
            balance -= amount;
            cout << "Amount withdrawn successfully." << endl;
            cout << "Current Balance: " << balance << endl;
        }
    }

    void show_balance()
    {
        if (!verify_pin())
            return;

        cout << "Current Balance: " << balance << endl;
    }
};

int main()
{
    bank b;
    b.create_account();

    int choice;

    do
    {
        cout << "\n1. Deposit\n2. Withdraw\n3. Show Balance\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            b.deposit();
            break;

        case 2:
            b.withdraw();
            break;

        case 3:
            b.show_balance();
            break;

        case 4:
            cout << "Thank you for using our services!" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}