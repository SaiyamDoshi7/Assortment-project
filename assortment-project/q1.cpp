
// Negative Elements in 1D Array

#include<iostream>
using namespace std;

int main(){
    int i , j , size , r , c;

    cout << "Enter the array's size: ";
    cin >> size ;

    int a[size];

    for (int i = 0; i < size; i++)
    {
        cout << "Enter array's elements: [" << i << "] :";
        cin >> a[i];
    }

    cout << "Negative Elements from an Array are :";
    
    for (int i = 0; i < size; i++)
    {
        if (a[i] < 0)
        {
            cout << a[i] << " ";
        }
        
    }

    return 0;
}