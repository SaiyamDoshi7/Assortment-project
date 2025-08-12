
// Sum of elements in row & column of 2D Array

#include<iostream>
using namespace std;

int main() {
    int r, c;
    cout << "Enter the array's row size: ";
    cin >> r;
    cout << "Enter the array's column size: ";
    cin >> c;

    int a[r][c];

    cout << "Enter array's elements: \n";
    for(int i=0; i<r; i++) {
        for(int j=0; j<c; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }

    cout << "\nThe array is: \n";
    for(int i=0; i<r; i++) {
        for(int j=0; j<c; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    int rowNum;
    cout << "\nEnter row number: ";
    cin >> rowNum;
    int rowSum = 0;

    cout << "Elements of row " << rowNum << ": ";
    for(int j=0; j<c; j++) {
        cout << a[rowNum][j] << " ";
        rowSum += a[rowNum][j];
    }
    cout << "\nThe sum of row " << rowNum << ": " << rowSum << endl;

    int colNum;
    cout << "\nEnter column number: ";
    cin >> colNum;
    int colSum = 0;

    cout << "Elements of column " << colNum << ": ";
    for(int i=0; i<r; i++) {
        cout << a[i][colNum] << " ";
        colSum += a[i][colNum];
    }
    
    return 0;

}