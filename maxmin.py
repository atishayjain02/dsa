def find_max_min(arr, low, high):
    # Base case: Only one element
    if low == high:
        return arr[low], arr[low]
    
    # Base case: Two elements
    elif high == low + 1:
        if arr[low] > arr[high]:
            return arr[low], arr[high]
        else:
            return arr[high], arr[low]
    
    # Divide array into halves
    else:
        mid = (low + high) // 2
        max1, min1 = find_max_min(arr, low, mid)
        max2, min2 = find_max_min(arr, mid + 1, high)

        # Combine results
        overall_max = max(max1, max2)
        overall_min = min(min1, min2)

        return overall_max, overall_min


# Example usage
arr = [10, 5, 20, 8, 30, 2, 40]
n = len(arr)

maximum, minimum = find_max_min(arr, 0, n - 1)
print("Maximum element:", maximum)
print("Minimum element:", minimum)
