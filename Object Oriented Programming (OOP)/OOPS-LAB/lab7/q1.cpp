/*Abdullah Sonija 24K-0013*/
#include<iostream>
using namespace std;

class Account
{
    protected:
    int accountNumber;
    double balance;
    string accountHolderName;
    string accountType;
    public:
    Account(int no,double bal,string name,string type)
        :accountNumber(no),balance(bal),accountHolderName(name),accountType(type){}
    void deposit(double amount)
    {
        if(amount>0)
        {
            balance+=amount;
            cout<<amount<<" Amount Deposited. New Balance: "<<balance<<endl;
        }
        else{cout<<"Invalid deposit amount."<<endl;}
    }
    virtual void withdraw(double amount){}
    virtual void calculateInterest(){}
    virtual void printStatement(){}
    void getAccountInfo()
    {
        cout<<"Account Number: "<<accountNumber<<endl;
        cout<<"Account Holder: "<<accountHolderName<<endl;
        cout<<"Account Type: "<<accountType<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};
class SavingsAccount:public Account
{
    protected:
    float interestRate;
    double minimumBalance;
    public:
    SavingsAccount(int no,double bal,string name,float rate,double minibal)
        :Account(no,bal,name,"Saving"),interestRate(rate),minimumBalance(minibal){}
    void calculateInterest()
    {
        double interest=balance*(interestRate/100);
        balance+=interest;
        cout<<interest<<" Interest applied. New balance: "<<balance<<endl;
    }
    void printStatement()
    {   
        cout<<"Savings Account Statement:"<<endl;
        getAccountInfo();
    }
    void withdraw(double amount)
    {
        if(balance-amount>=minimumBalance)
        {
            balance-=amount;
            cout<<amount<<" Withdrawal successful. New balance: "<<balance<<endl;
        }
        else{cout<<"Invalid amount entered or exceeding the minimum balance limit."<<endl;}
    }
};
class FixedDepositAccount:public Account
{
    protected:
    const float fixedInterestRate;
    int maturityDate;
    public:
    FixedDepositAccount(int no,double bal,string name,float rate,double date)
        :Account(no,bal,name,"Fixed Deposit"),fixedInterestRate(rate),maturityDate(date){}
    void calculateInterest()
    {
        double interest=balance*(fixedInterestRate/100);
        balance+=interest;
        cout<<interest<<" Fixed Deposit interest applied. New balance: "<<balance<<endl;
    }
    void printStatement()
    {
        cout<<"Fixed Deposit Account Statement:"<<endl;
        getAccountInfo();
        cout<<"Maturity Date: "<<maturityDate<<endl;
    }
    void withdraw(double amount)
    {
        int currentYear;
        cout<<"Enter current year: ";
        cin>>currentYear;
        if(currentYear>=maturityDate)
        {
            if(amount>0&&amount<=balance)
            {
                balance-=amount;
                cout<<"Withdrawal successful. New balance: "<<balance<<endl;
            }
            else{cout<<"Invalid amount or insufficient balance."<<endl;}
        }else{cout<<"Withdrawal not allowed before maturity date ("<<maturityDate<<")."<<endl;}
    }
};
class CheckingAccount:public Account
{
    public:
    CheckingAccount(int no,double bal,string name):Account(no,bal,name,"Checking"){}
    void calculateInterest()
    {
        cout<<"No interest for checking Accounts."<<endl;
    }
    void printStatement()
    {
        cout<<"Checking Account Statement:"<<endl;
        getAccountInfo();
    }
    void withdraw(double amount)
    {
        if(amount>0&&amount<=balance)
        {   
            balance-=amount;
            cout<<amount<<" Amount Withdrawn. New Balance: "<<balance<<endl;
        }
        else{cout<<"Invalid withdraw amount."<<endl;}
    }
};

int main()
{
    SavingsAccount a1(1,5000,"Abdullah",3.5,1000);
    FixedDepositAccount a2(2,10000,"Ali",5.0,2026);
    CheckingAccount a3(13,3000,"Ahmed");
    a1.deposit(20000);
    a1.withdraw(2500);
    a1.calculateInterest();
    a1.printStatement();    
    a2.calculateInterest();
    a2.withdraw(5000);
    a2.printStatement();
    a3.withdraw(1500);
    a3.printStatement();
    return 0;
}