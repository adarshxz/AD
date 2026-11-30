n = 10  

fib_list = []
a = 0
b = 1

for i in range(n):
    fib_list.append(a)
    next_num = a + b  
    a = b             
    b = next_num    

print("Fibonacci Sequence:", fib_list)