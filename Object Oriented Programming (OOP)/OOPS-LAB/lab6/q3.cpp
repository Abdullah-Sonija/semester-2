/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class Position
{
    protected:
    int x,y,z;
    public:
    Position(int a,int b,int c):x(a),y(b),z(c){}
};
class Health
{
    protected:
    float health;
    public:
    Health(float h):health(h){}
};
class Character:public Health,public Position
{
    protected:
    string hero;
    string ability; 
    public:
    Character(int a,int b,int c,float h,string he,string abi):Position(a,b,c),Health(h),hero(he),ability(abi) {}
    void display(){cout<<"\nCharacter Details:\n"<<
                    "Position: ("<<x<<", "<<y<<", "<<z<<")\n"<<
                    "Health: "<<health<<endl<<"Name: "<<hero<<" - Special Ability: "<<ability<<endl;}

};
int main()
{
    Character c1(1,2,0,100.00,"Abdullah","Sleep");
    c1.display();
    return 0;
}