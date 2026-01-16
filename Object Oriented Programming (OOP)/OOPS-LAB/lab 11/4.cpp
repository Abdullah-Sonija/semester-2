//K24-0013 ABDULLAH SONIJA
#include <iostream>
#include <stdexcept> 
using namespace std;

class InsufficientFundsException : public exception { // exception is included in stdexcept
public:
    const char* what() const noexcept override {
        return "Insufficient funds to complete withdrawal!";
    }
};

class BankAccount 
{
    private:
    int balance;
    public:
    BankAccount(int initialBalance) : balance(initialBalance) {}
    void withdraw(int amount) 
    {
        if (amount > balance) { throw InsufficientFundsException(); }
        balance -= amount;
        cout << "Withdrawal successful! New Balance: $" << balance << endl;
    }
    int getBalance() const { return balance; }
};

int main() 
{
    BankAccount account(5000);
    int amount;
    cout << "Current Balance: RS" << account.getBalance() << endl;
    cout << "Enter withdrawal amount: Rs";
    cin >> amount;
    try { account.withdraw(amount); } 
    catch (const InsufficientFundsException& e) 
    {
        cout << "Error: " << e.what() << endl;
    }
    cout << "Current Balance: $" << account.getBalance() << endl;
    return 0;
}
