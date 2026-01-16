/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;
class Complex
{
    float real;
    float img;
    public:
    Complex(float r=0,float i=0):real(r),img(i){}
    Complex operator+(const Complex &a)
    {
        Complex(real+a.real,img+a.img);
        return *this;
    }
    Complex operator-(const Complex &a)
    {
        Complex(real-a.real,img-a.img);
        return *this;
    }
    Complex operator*(const Complex &a)
    {
        int r=(real*a.real)-(img*a.img);
        int i=(real*a.img)-(img*a.real);
        Complex(r,i);
        return *this;
    }
    bool operator==(const Complex &a)
    {
        return real==a.real&&img==a.img;
    }
    void display() 
    {
        cout<<real<<"+"<<img<<"i"<<endl;
	}
};
int main() 
{
	Complex a(3,4),b(1,2),c;
	c=a+b;
	cout<<"Addition: ";
	c.display();
	c=a-b;
	cout<<"Subtraction: ";
	c.display();
	Complex d(2,3),e(1,4);
	c=d*e;
	cout<<"Multiplication: ";
	c.display();
	Complex x(3,5),y(3,5),z(4,5);
	cout<<"X=Y : "<<(x==y?"true":"false")<<endl;
	cout<<"X=Z : "<<(x==z?"true":"false")<<endl;
}
