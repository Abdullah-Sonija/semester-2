/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class legendaryCharacter
{
    protected:
    float health;
    float damage;
    public:
    legendaryCharacter(float h,float d):health(h),damage(d){}
    void display(){cout<<"Health: "<<health<<" - Damage: "<<damage<<endl;}

};
class Enemy:public legendaryCharacter
{
    public:
    Enemy(float h,float d):legendaryCharacter(h,d){}
    void stats(){cout<<"Enemy Stats : ";legendaryCharacter::display();cout<<endl;}
};
class Player:public legendaryCharacter
{
    public:
    Player(float h,float d):legendaryCharacter(h,d){}
    void stats(){cout<<"Plater Stats : ";legendaryCharacter::display();cout<<endl;}
};
class Wizard:public Player
{
    string spell;
    int magicPower;
    public:
    Wizard(float h,float d,int mp,string sp):Player(h,d),spell(sp),magicPower(mp){}
    void display()
    {
        cout<<"\nWizard Stats:\n";
        legendaryCharacter::display();
        cout<<"Magic powers: "<<magicPower<<" - Spell: "<<spell<<endl;
    }
};
int main()
{
    Wizard w1(100, 44.5, 5, "Fireball");
    w1.display();
    return 0;
}