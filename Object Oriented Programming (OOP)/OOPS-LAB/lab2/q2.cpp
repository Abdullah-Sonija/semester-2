#include <iostream>
using namespace std;

class Product
{
private:
    int id;
    string name;
    double price;
    int quantity;

public:
    Product(int id, string name, double price, int quantity)
    {
        this->id = id;
        this->name = name;
        this->price = price;
        this->quantity = quantity;
    }

    int getId() { return id; }
    string getName() { return name; }
    double getPrice() { return price; }
    int getQuantity() { return quantity; }

    void setName(string name) { this->name = name; }
    void setPrice(double price) { this->price = price; }
    void setQuantity(int quantity) { this->quantity = quantity; }

    void display()
    {
        cout << "Product ID: " << id << "\nName: " << name << "\nPrice: " << price << "\nQuantity: " << quantity << "\n";
    }
};

class Inventory
{
private:
    Product *products[100];
    int count;

public:
    Inventory() { count = 0; }

    void addProduct(string name, double price, int quantity)
    {
        products[count] = new Product(count + 1, name, price, quantity);
        count++;
    }

    void displayProduct(int id)
    {
        for (int i = 0; i < count; i++)
        {
            if (products[i]->getId() == id)
            {
                products[i]->display();
                return;
            }
        }
        cout << "Product not found.\n";
    }

    void updateProduct(int id, string name, double price, int quantity)
    {
        for (int i = 0; i < count; i++)
        {
            if (products[i]->getId() == id)
            {
                products[i]->setName(name);
                products[i]->setPrice(price);
                products[i]->setQuantity(quantity);
                return;
            }
        }
        cout << "Product not found.\n";
    }

    void removeProduct(int id)
    {
        for (int i = 0; i < count; i++)
        {
            if (products[i]->getId() == id)
            {
                delete products[i];
                for (int j = i; j < count - 1; j++)
                {
                    products[j] = products[j + 1];
                }
                count--;
                return;
            }
        }
        cout << "Product not found.\n";
    }
};

int main()
{
    Inventory inv;
    inv.addProduct("Samsung a25", 50000, 10);
    inv.addProduct("Samsung a55", 150000, 3);
    
    inv.displayProduct(1);
    inv.updateProduct(1, "Samsung a35", 80000, 5);
    inv.displayProduct(1);
    
    inv.removeProduct(2);
    inv.displayProduct(2);
    
    return 0;
}
