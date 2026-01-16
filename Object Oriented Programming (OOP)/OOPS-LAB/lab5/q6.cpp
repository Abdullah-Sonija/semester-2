/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class LoanHelper
{
    double loanAmount;
    int months;
    const double interestRate;
    public:
    LoanHelper(double amount,int m,double rate):loanAmount(amount),months(m),interestRate(rate>0.005?0.005:rate){}
    
    double calculateMonthlyPayment()const
    {
        double monthlyPayment=(loanAmount/months)+(loanAmount*interestRate);
        return monthlyPayment;
    }
    void display()const
    {
        cout<<"You have to pay "<<calculateMonthlyPayment()<<" rs every month for "<<months<<" months to repay your loan."<<endl;
    }
};

int main()
{
    LoanHelper loan1(50000,12,0.004);
    LoanHelper loan2(100000,24,0.006);
    
    loan1.display();
    loan2.display();
    return 0;
}
