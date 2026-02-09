/*
Algorithm: Selection Sort (in-place)
Source: Grokking Algorithms (2nd Edition)

Description:
Classic in-place selection sort: for each position i, find the index of the minimum
element in the subarray arr[i..n-1] and swap it with arr[i].

Note:
This file contains a helper `findMin` which finds the index of the minimum element
in an array of length n. The selectionSort implementation below performs its own
search for the minimum starting from the current index i. You can either:
  - keep `findMin` and refactor selectionSort to call it with an offset, or
  - remove `findMin` if it is unused.

Time Complexity: O(n^2)
Space Complexity: O(1) (in-place)
*/

#include <iostream>
using namespace std;

int findMin(int arr[], int n) {
    int min_index = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[min_index]) {
            min_index = i;
        }
    }
    return min_index;
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_index = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_index]) {
                min_index = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }
}

int main() {
    int arr[] = { 5, 3, 6, 2, 10 };
    int n = sizeof(arr) / sizeof(arr[0]);  

    selectionSort(arr, n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}