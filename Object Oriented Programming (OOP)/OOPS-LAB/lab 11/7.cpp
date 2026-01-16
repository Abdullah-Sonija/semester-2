//K24-0013 ABDULLAH SONIJA
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class OutOfBoundsException : public exception 
{
    public:
    const char* what() const noexcept override
    {
        return "OutOfBoundsException caught: Invalid index access attempted!";
    }
};

template <typename T>
class SmartArray 
{
    private:
    T* data;
    int size;
    public:
    SmartArray(int s) : size(s) 
    {
        data = new T[size];
    }
    ~SmartArray() { delete[] data; }
    T& operator[](int index) 
    {
        if (index < 0 || index >= size) { throw OutOfBoundsException(); }
        return data[index];
    }
    int getSize() const { return size; }
};

int main()
{
    int size;
    cout << "Array size: ";
    cin >> size;
    SmartArray<int> intArray(size);
    cout << "Enter elements: ";
    for (int i = 0; i < size; ++i) 
    {
        cin >> intArray[i];
    }
    try 
    {
        cout << "Accessing index 2: " << intArray[2] << endl;
        cout << "Accessing index 5: " << intArray[5] << endl;
    } 
    catch (const OutOfBoundsException& e)
    {
        cout << e.what() << endl;
    }
    SmartArray<string> strArray(3);
    strArray[0] = "AI";
    strArray[1] = "ML";
    strArray[2] = "DL";
    try 
    {
        cout << "Accessing string index 1: " << strArray[1] << endl;
        cout << "Accessing string index 3: " << strArray[3] << endl;
    } 
    catch (const OutOfBoundsException& e) 
    {
        cout << e.what() << endl;
    }
    return 0;
}
