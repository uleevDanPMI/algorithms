"""
Algorithm: Selection Sort (in-place)
Source: Grokking Algorithms (2nd Edition)

Description:
Classic in-place selection sort: for each position i, find the index
of the minimum element in the sublist arr[i..n-1] and swap it with arr[i].

Time Complexity: O(n^2)
Space Complexity: O(1)
Usage:
  python selectionSortInPlace.py
"""
from typing import List
def find_min(arr: List[int], start: int) -> int:
    min_idx = start
    for i in range(start + 1, len(arr)):
        if arr[i] < arr[min_idx]:
            min_idx = i
    return min_idx
def selection_sort(arr: List[int]) -> List[int]:
    n = len(arr)
    for i in range(n - 1):
        min_idx = find_min(arr, i)
        if min_idx != i:
            arr[i], arr[min_idx] = arr[min_idx], arr[i]
    return arr
if __name__ == "__main__":
    data = [5, 3, 6, 2, 10]
    selection_sort(data)
    print(data)