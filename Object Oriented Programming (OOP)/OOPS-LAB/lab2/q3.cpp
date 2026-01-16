#include <iostream>
using namespace std;

int* allocateArray(int size) 
{
    if(size < 1) 
    {
        cout << "Error: Size must be at least 1.\n";
        return nullptr;
    }
    return new int[size];
}

int main() 
{
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int* arr = allocateArray(n);

    if(arr) 
    {
        cout << "Array allocated successfully.\n";
        delete[] arr;
    }

    return 0;
}
