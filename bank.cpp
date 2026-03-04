#include <iostream>
#include <string>

using namespace std;

// (i) Base class for the account holder
class AccountHolder {
protected:
    string name; // Protected so derived classes can access it directly
public:
    void setName(string n) { name = n; } // Method to change the name
    string getName() { return name; }
};

// (ii) Derived class representing a basic bank account
class BankAccount : public AccountHolder {
private:
    int accountNumber;
    double balance;
public:
    // Constructor initializes name, account number, and balance
    BankAccount(string n, int accNum, double bal) {
        name = n;
        accountNumber = accNum;
        balance = bal;
    }

    // Setters to allow changing data after initialization
    void setBalance(double bal) { balance = bal; }
    void setAccountNumber(int accNum) { accountNumber = accNum; }

    int getAccountNumber() { return accountNumber; }
    double getBalance() { return balance; }
};

// (iii) Further derived class for a savings account
class SavingsAccount : public BankAccount {
private:
    double interestRate;
public:
    // Calls the BankAccount constructor to initialize inherited fields
    SavingsAccount(string n, int accNum, double bal, double rate)
        : BankAccount(n, accNum, bal), interestRate(rate) {}

    // Method to change the interest rate
    void setInterestRate(double rate) { interestRate = rate; }

    double getInterestRate() { return interestRate; }
};

int main() {
    // Creating the object with initial values
    SavingsAccount mySavings("John ", 2026, 5000.50, 4.2);

    // Changing the data using setter methods
    mySavings.setName("John");
    mySavings.setBalance(5000.50);
    mySavings.setInterestRate(4.2);

    // Displaying the updated data
    cout << "Name: " << mySavings.getName() << endl;
    cout << "Account Number: " << mySavings.getAccountNumber() << endl;
    cout << "Balance: Ksh " << mySavings.getBalance() << endl;
    cout << "Interest Rate: " << mySavings.getInterestRate() << "%" << endl;

    return 0;
}


