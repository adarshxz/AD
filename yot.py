





# l1 = [22, 44, 33, 77, 44, 3, 7, 56, 89, 67]
# x = int(input("Enter the element to be searched: "))


# for i in range(0, len(l1)):
#     if l1[i] == x:
#         print("Element found at index: ", i)
#         break
# else:
#     print("Element not found")
#8339
    
    
    
# def linear_search(l1, x):
#     for i in range(len(l1)):
#         if l1[i] == x:
#             print("Element found at index:", i)
#             break
#     else:
#         print("Element not found")

# l1 = [22, 44, 33, 77, 44, 3, 7, 56, 89, 67]
# x = int(input("Enter the element to be searched: "))

# linear_search(l1, x)

l1 = []
n = int(input("Enter the size of the list: "))
for i in range (n):
    x = int(input("List values: "))
    l1.append(x)
    
print("List: ", l1)
    
    
def linear_search(l1, x):
    for i in range(len(l1)):
        if l1[i] == x:
            print("Element found at index:", i)
            break
    else:
        print("Element not found")

x = int(input("Enter the element to be searched: "))

linear_search(l1, x)
