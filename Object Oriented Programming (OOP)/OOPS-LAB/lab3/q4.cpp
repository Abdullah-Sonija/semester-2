#include<iostream>
#include<string>
using namespace std;

#define n 15

class StationeryShop {
    string items[n];
    double price[n];
    int count;

public:
    StationeryShop() 
    {
        count = 0;
    }
    void add(string item, double rs) 
    {
        if (count >= n) 
        {
            cout << "Inventory already full." << endl;
        } else 
        {
            items[count] = item;
            price[count] = rs;
            count++;
            cout << "Item added successfully!" << endl;
        }
    }
    void get_list() 
    {
        if (count == 0) {
            cout << "Inventory is empty." << endl;
        } else 
        {
            for (int i = 0; i < count; i++) 
            {
                cout << "Item " << i + 1 << ": " << items[i] << endl;
                cout << "Price of " << items[i] << ": " << price[i] << endl << endl;
            }
        }
    }
    void editPrice(int index, double rs) 
    {
        if (index < 0 || index >= count) 
        {
            cout << "Invalid item index!" << endl;
        } else 
        {
            price[index] = rs;
            cout << "Price updated successfully!" << endl;
        }
    }
    void receipt() 
    {
        int totalItems;
        cout << "Enter the number of items purchased: ";
        cin >> totalItems;
        string purchasedItem;
        int quantity;
        double totalCost = 0.0;
        cout << "\nEnter purchased items and quantities:\n";
        for (int i = 0; i < totalItems; i++) 
        {
            cout << "Enter item name: ";
            cin >> purchasedItem;
            cout << "Enter quantity: ";
            cin >> quantity;
            bool found = false;
            for (int j = 0; j < count; j++) 
            {
                if (items[j] == purchasedItem) 
                {
                    double itemTotal = price[j] * quantity;
                    totalCost += itemTotal;
                    cout << "\nReceipt:\n";
                    cout << "Item: " << purchasedItem << " | Quantity: " << quantity << " | Total: " << itemTotal << endl;
                    found = true;
                    break;
                }
            }
            if (!found) 
            {
                cout << "Item " << purchasedItem << " not found in the inventory." << endl;
            }
        }
        cout << "\nTotal cost: " << totalCost << endl;
    }
};

int main() {
    StationeryShop shop;
    int choice;
    while (true) 
    {
        cout << "\n1. Add Item\n2. Get List of Items\n3. Edit Item Price\n4. Generate Receipt\n5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) 
        {
        case 1: 
        {
            string item;
            double price;
            cout << "Enter item name: ";
            cin >> item;
            cout << "Enter item price: ";
            cin >> price;
            shop.add(item, price);
            break;
        }
        case 2:
            shop.get_list();
            break;
        case 3: 
        {
            int index;
            double newPrice;
            cout << "Enter item index to edit (1 to " << n << "): ";
            cin >> index;
            cout << "Enter new price: ";
            cin >> newPrice;
            shop.editPrice(index - 1, newPrice); 
            break;
        }
        case 4:
            shop.receipt();
            break;
        case 5:
            cout << "Exiting program.\n";
            return 0;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    }
    return 0;
}
