/*
Algorithm: Binary Search

Description:
Binary search on a sorted array.
Bubble sort is implemented explicitly to demonstrate understanding
of the sorting step in C++.

Complexity:
- Binary Search: O(log n)
- Bubble Sort: O(n^2)
- Space Complexity: O(1)
*/

#include <iostream>
void bubbleSort(int numbers[], int size) {
    int temp;
    bool flag;
    for (int i = 0; i < size -1; i++) {
        flag = false;
        for (int j = 0; j < size - i -1; j++) {
            if (numbers[j] > numbers[j + 1]) {
                temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
                flag = true;
            }
        }
        if (!flag) break;
    }
}

int binarySearch(int numbers[], int size, int item) {
    int low = 0;
    int high = size - 1;
    while (low <= high) {
        int mid = low + (high-low) /2;
        int guess = numbers[mid];
        
        if (guess == item) {
            return mid;

        } else if (guess <= item) {
            low = mid + 1;
        }
        else if (guess >= item) {
            high = mid - 1;
        }
    }
    return -1;
}
int main()
{
    int numbers[] = {1,2,3,4,5,6,7,8,9};
    int size = 9;
    bubbleSort(numbers, size);
    int result = binarySearch(numbers, size,5);

    if (result != -1) {
        std::cout << "found on  " << result << std::endl;
    }
    else {
        std::cout << "Not found " << std::endl;
    }

    return 0;
}
