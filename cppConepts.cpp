#include <iostream>
#include <string>
using namespace std;

class BankAccount{
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:

    BankAccount(){
        accountNumber = 0;
        accountHolder = "Not Created";
        balance = 0;
    }

    void createAccount(){
        cout << "\nEnter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Account Holder Name: ";
        cin >> accountHolder;

        cout << "Enter Initial Balance: ";
        cin >> balance;

        if (balance < 0){
            cout << "Invalid Initial Balance!\n";
            balance = 0;
        }
        else{
            cout << "Account Created Successfully!\n";
        }
    }

    void deposit(){
        double amount;

        cout << "\nEnter Deposit Amount: ";
        cin >> amount;

        if (amount > 0){
            balance += amount;
            cout << "Money Deposited Successfully!\n";
        }
        else{
            cout << "Invalid Amount!\n";
        }
    }

    void withdraw(){
        double amount;

        cout << "\nEnter Withdrawal Amount: ";
        cin >> amount;

        if (amount <= 0){
            cout << "Invalid Amount!\n";
        }
        else if (amount <= balance){
            balance -= amount;
            cout << "Withdrawal Successful!\n";
        }
        else{
            cout << "Insufficient Balance!\n";
        }
    }

    void checkBalance(){
        cout << "\nAvailable Balance: Rs. " << balance << endl;
    }

    void displayDetails(){
        cout << "\n===== ACCOUNT DETAILS =====\n";
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: Rs. " << balance << endl;
    }
};

int main(){
    BankAccount account;
    int choice;
    bool accountCreated = false;

    do{
        cout << "\n===== BANK MANAGEMENT SYSTEM =====\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Display Account Details\n";
        cout << "6. Exit\n";

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice){
            case 1:
                account.createAccount();
                accountCreated = true;
                break;

            case 2:
                if (accountCreated)
                    account.deposit();
                else
                    cout << "Please Create Account First!\n";
                break;

            case 3:
                if (accountCreated)
                    account.withdraw();
                else
                    cout << "Please Create Account First!\n";
                break;

            case 4:
                if (accountCreated)
                    account.checkBalance();
                else
                    cout << "Please Create Account First!\n";
                break;

            case 5:
                if (accountCreated)
                    account.displayDetails();
                else
                    cout << "Please Create Account First!\n";
                break;

            case 6:
                cout << "\nThank You for Using Our Banking System!\n";
                break;

            default:
                cout << "\nInvalid Choice! Please Try Again.\n";
        }

    } while (choice != 6);

    return 0;
}