"""
Algorithm: Binary Search
Source: Grokking Algorithms (2nd Edition)

Description:
Classic binary search on a sorted array.
The search space is divided in half on each iteration.

Time Complexity: O(log n)
Space Complexity: O(1)
"""
def binary_search(numbers,item):
    low = 0
    high = len(numbers) - 1

    while low<= high:
        mid = (low +high)//2
        guess = numbers[mid]


        if guess==item:
            return mid
        elif guess > item:
            high =mid -1
        else:
            low = mid+1

    return None

numbers = [1,2,3,4,5,6,7,8,9]
numbers.sort()
print(binary_search(numbers, 5))


