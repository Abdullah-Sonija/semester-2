#include<iostream>
using namespace std;

class PaymentMethod 
{
    public:
	virtual bool processPayment(double amount)=0;
};

class CreditCard:public PaymentMethod 
{
	string cardNumber;
    public:
	CreditCard(string c):cardNumber(c){}
	bool processPayment(double amount) 
    {
		if(cardNumber.length()==16) 
        {
			cout<<"Credit Card Payment of Rs"<<amount<<" successful"<<endl;
			return true;
		} else 
        {
			cout<<"Credit Card Payment failed: Invalid card number"<<endl;
			return false;
		}
	}
};

class DigitalWallet:public PaymentMethod 
{
	double balance;
    public:
	DigitalWallet(double b):balance(b){}
	bool processPayment(double amount) 
    {
		if(balance>=amount) 
        {
			balance-=amount;
			cout<<"Wallet Payment of Rs"<<amount<<" successful"<<endl;
			return true;
		} else 
        {
			cout<<"Wallet Payment failed: Insufficient balance"<<endl;
			return false;
		}
	}
};

int main() 
{
	PaymentMethod* p1=new CreditCard("1234567890123456");
	PaymentMethod* p2=new DigitalWallet(100);
	p1->processPayment(50);
	p2->processPayment(120);
	p2->processPayment(30);
    delete p1;
	delete p2;
	return 0;
}
