        
l1 = [22, 44, 33, 77, 44, 3, 7, 56, 89, 67]
x = int(input("Enter the element to be searched: "))

l1.sort()
left = 0
right = len(l1) - 1

while left <= right:
    mid = (left + right) // 2
    
    if l1[mid] == x:
        print("Element found at index", mid)
        break
    elif l1[mid] < x:
        low = mid + 1
    else:
        high = mid - 1
    
else:
    print("Element not found")