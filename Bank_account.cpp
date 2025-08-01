#include <iostream>
#include <vector>
using namespace std;
class bankAccount
{
private:
    long long accountNumber;
    string name;
    int balance;
    long long mobileNumber;

public:
    bankAccount(long long a, string n, int b, long long m)
    {
        accountNumber = a;
        name = n;
        balance = b;
        mobileNumber = m;
    }
    void deposit(int n)
    {
        if (n > 0)
        {
            balance += n;
            cout << "The amount is deposited." << endl;
            cout << "The updated balance is : ";
            cout << balance << endl;
        }
        else
        {
            cout << "Enter a valid amount number!" << endl;
        }
    }
    void withdraw(int n)
    {
        if (balance > 0 && balance > n)
        {
            balance -= n;
            cout << "The amount is debited." << endl;
            cout << "The remaining balance is : ";
        }
        else
        {
            cout << "Money cannot be debited!!." << endl;
            cout << "Balance is : ";
        }
        cout << balance << endl;
    }
    void AccountInfo()
    {
        cout << "Account number -> " << accountNumber << endl;
        cout << "Name of Account Holder -> " << name << endl;
        cout << "Mobile number -> " << mobileNumber << endl;
        cout << "Balance -> " << balance << endl;
    }
    double getaccountnumber()
    {
        return accountNumber;
    }
};
int main()
{
    int choice = 0;
    vector<bankAccount> accounts;
    long long accountNumber = 3456056;
    while (true)
    {
        cout << "====     MAIN MENU     =====" << endl;
        cout << "Enter a choice : " << endl;
        cout << "1: Create a new Bank Account." << endl;
        cout << "2: Deposit Money in the Account." << endl;
        cout << "3: Withdraw the monry from the Account." << endl;
        cout << "4: Display the account Information." << endl;
        cout << "9: Exit." << endl;
        cin >> choice;
        if (choice == 1)
        {
            cout << "====     CREATE ACCOUNT     ====" << endl;
            cout << "Enter your name : ";
            string name;
            cin.ignore();
            getline(cin, name);
            long long mobileNumber;
            cout << "Enter Your mobile number : ";
            cin >> mobileNumber;
            double balance = 0;
            accounts.push_back(bankAccount(accountNumber, name, balance, mobileNumber));
            cout << "Account Created Successfully!!" << endl;
            cout << "Your account number is : " << accountNumber << endl;
            accountNumber++;
            choice = 0;
            cout << endl;
        }
        else if (choice == 2)
        {
            cout << "====     DEPOSIT     ====" << endl;
            long long acc;
            cout << "Enter the account number : ";
            cin >> acc;
            bool found = false;
            for (auto &val : accounts)
            {
                if (val.getaccountnumber() == acc)
                {
                    int amount;
                    cout << "Enter the amount to be deposited : ";
                    cin >> amount;
                    val.deposit(amount);
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                cout << "Bank Account not found." << endl;
            }
            choice = 0;
            cout << endl;
        }
        else if (choice == 3)
        {
            cout << "====     WITHDRAW     ====" << endl;
            long long acc;
            cout << "Enter the account number : ";
            cin >> acc;
            bool found = false;
            for (auto &val : accounts)
            {
                if (val.getaccountnumber() == acc)
                {
                    int amount;
                    cout << "Enter the amount : ";
                    cin >> amount;
                    val.withdraw(amount);
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                cout << "Bank account not found." << endl;
            }
            choice = 0;
            cout << endl;
        }
        else if (choice == 4)
        {
            cout << "====     INFORMATION     ====" << endl;
            long long acc;
            cout << "Enter the account number : ";
            cin >> acc;
            bool found = false;
            for (auto &val : accounts)
            {
                if (val.getaccountnumber() == acc)
                {
                    val.AccountInfo();
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                cout << "Account not found." << endl;
            }
            choice = 0;
            cout << endl;
        }
        else if (choice == 9)
        {
            cout << "Thank you for visiting." << endl;
            break;
        }
    }
    return 0;
}