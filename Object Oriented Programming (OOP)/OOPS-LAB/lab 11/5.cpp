//K24-0013 ABDULLAH SONIJA
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T findMax(T arr[], int size) 
{
    T maxVal = arr[0];
    for (int i = 1; i < size; ++i) 
    {
        if (arr[i] > maxVal) 
        {
            maxVal = arr[i];
        }
    }
    return maxVal;
}

int main() {
    int intArr[] = {10, 20, 5, 30, 25};
    int intSize = sizeof(intArr) / sizeof(intArr[0]);
    cout << "Array: [10, 20, 5, 30, 25]" << endl;
    cout << "Maximum: " << findMax(intArr, intSize) << endl << endl;
    string strArr[] = {"Apple", "Mango", "Banana", "Peach"};
    int strSize = sizeof(strArr) / sizeof(strArr[0]);
    cout << "String Array Maximum: " << findMax(strArr, strSize) << endl;
    return 0;
}
