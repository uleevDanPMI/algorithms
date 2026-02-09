"""
Algorithm: Selection Sort (new array version)
Source: Grokking Algorithms (2nd Edition)

Description:
This version of selection sort repeatedly finds the smallest element
in the remaining list, removes it using pop(), and appends it to a new list.
The algorithm clearly demonstrates the selection idea but does NOT sort in-place.

Time Complexity: O(n^2)
Space Complexity: O(n) due to the additional list and pop() operations
Usage:
  selectionSort.py
"""
def findSmallest(arr):
    smallest = arr[0]
    smallest_index = 0
    for i in range (1, len(arr)):
        if arr[i] < smallest:
            smallest = arr[i]
            smallest_index=i
    return smallest_index
        
def selectionSort(arr):
    newArr=[]
    for i in range(len(arr)):
        smallest = findSmallest(arr)
        newArr.append(arr.pop(smallest))   
    return newArr

print(selectionSort([5, 3, 6, 2, 10]))

