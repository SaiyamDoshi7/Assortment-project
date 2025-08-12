
// Largest Element in 2D Array

#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    cout << "Enter the Array's row size: ";
    cin >> rows;

    cout << "Enter the Array's column size: ";
    cin >> cols;

    int arr[100][100]; 

    cout << "Enter array's elements:"<<endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }
    int maxElement = arr[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] > maxElement) {
                maxElement = arr[i][j];
            }
        }
    }

    cout << "The largest element in the array is: " << maxElement << endl;

    return 0;
}