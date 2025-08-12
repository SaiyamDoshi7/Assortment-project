
// Transpose of 2D Array

#include<iostream>
using namespace std;

int main(){

    int r , c , i , j;

    cout << "Enter the array's row size : ";
    cin >> r ;

    cout << "Enter the array's columns size : ";
    cin >> c ;

    int a[r][c];

    for ( i = 0; i < r; i++)
    {
        for ( j = 0; j < c; j++)
        {
            cout << "Element Array's Element :  [" << i << "]" << "[" << j << "] is :";
            cin >> a[i][j];
        }
        
    }

    for ( i = 0; i < r; i++)
    {
        for ( j = 0; j < c; j++)
        {
            cout << a[i][j] << " " ;
        }
        cout << endl;
    }

    cout << endl;

    for ( j = 0; j < c; j++)
    {
        for ( i = 0; i < r; i++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0 ;
}