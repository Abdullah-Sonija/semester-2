/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class MenuItem
{
    string name;
    double price;
    public:
    MenuItem(){}
    MenuItem(string n,double p):name(n),price(p){}
    string getName()const{return name;}
    double getPrice()const{return price;}
};

class Menu
{
    MenuItem items[10];
    int itemCount;
    public:
    Menu():itemCount(0){}
    void addItem(string name,double price)
    {
        if(itemCount<10){items[itemCount++]=MenuItem(name,price);}
    }
    void removeItem(string name)
    {
        for(int i=0;i<itemCount;i++)
        {
            if(items[i].getName()==name)
            {
                for(int j=i;j<itemCount-1;j++){items[j]=items[j+1];}
                itemCount--;
                return;
            }
        }
    }
    void displayMenu()
    {
        cout<<"Menu:"<<endl;
        for(int i=0;i<itemCount;i++)
            {cout<<items[i].getName()<<" - Rs"<<items[i].getPrice()<<endl;}
    }
    MenuItem* getItem(string name)
    {
        for(int i=0;i<itemCount;i++){if(items[i].getName()==name)return &items[i];}
        return nullptr;
    }
};

class Order
{
    MenuItem items[10];
    int itemCount;
    double total;
    public:
    Order():itemCount(0),total(0){}
    void addItem(MenuItem *item)
    {
        if(item && itemCount<10){items[itemCount++]=*item;total+=item->getPrice();}
    }
    void displayOrder()
    {
        cout<<"Order Summary:"<<endl;
        for(int i=0;i<itemCount;i++){cout<<items[i].getName()<<" - Rs"<<items[i].getPrice()<<endl;}
        cout<<"Total: Rs"<<total<<endl;
    }
};

int main()
{
    Menu menu;
    menu.addItem("Burger",599);
    menu.addItem("Pizza",1899);
    menu.addItem("Pasta",749);
    menu.displayMenu();
    Order order;
    order.addItem(menu.getItem("Burger"));
    order.addItem(menu.getItem("Pizza"));
    order.displayOrder();
    return 0;
}