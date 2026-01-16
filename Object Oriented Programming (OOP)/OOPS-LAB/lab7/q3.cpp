/*Abdullah Sonija 24K-0013*/
#include<iostream>
using namespace std;

class Currency
{
    protected:
    double amount;
    string currencyCode;
    string currencySymbol;
    static double exchangeRate[3];
    public:
    Currency(double am,string code, string symbol):amount(am),currencyCode(code),currencySymbol(symbol){}
    virtual double convertToBase() {}
    double convertTo(string t)
    {
        int fromIndex=(currencyCode=="USD") ? 0 : (currencyCode=="EUR") ? 1 : 2;
        int toIndex=(t=="USD") ? 0 : (t=="EUR") ? 1 : 2;
        double amountInUSD = amount / exchangeRate[fromIndex];
        return amountInUSD * exchangeRate[toIndex];
    }
    virtual void displayCurrency(){}
};

double Currency::exchangeRate[3]={1.0, 1.1, 280.31};;

class Dollar:public Currency
{
    public:
    Dollar(double amt):Currency(amt,"USD","$"){}
    double convertToBase() override 
    {
        return amount;
    }
    void displayCurrency() override 
    {
        cout<<amount<<" USD to EUR: "<<convertTo("EUR")<<" EUR"<<endl;
        cout<<amount<<" USD to PKR: "<<convertTo("PKR")<<" PKR"<<endl;
    }
};
class Euro:public Currency
{
    public:
    Euro(double amt):Currency(amt,"EUR","€"){}
    double convertToBase() override 
    {
        return amount/exchangeRate[1];
    }
    void displayCurrency() override 
    {
        cout<<amount<<" Eur to USD: "<<convertTo("USD")<<" EUR"<<endl;
        cout<<amount<<" Eur to PKR: "<<convertTo("PKR")<<" PKR"<<endl;
    }
};
class Rupee:public Currency
{
    public:
    Rupee(double amt):Currency(amt,"PKR","Pkr"){}
    double convertToBase() override 
    {
        return amount/exchangeRate[2];
    }
    void displayCurrency() override 
    {
        cout<<amount<<" PKR to EUR: "<<convertTo("EUR")<<" EUR"<<endl;
        cout<<amount<<" PKR to USD: "<<convertTo("USD")<<" USD"<<endl;
    }
};

int main() {
    Dollar d(100);
    Euro e(100);
    Rupee r(10000);
    d.displayCurrency();
    e.displayCurrency();
    r.displayCurrency();
    return 0;
}
