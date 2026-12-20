numbers = [10,20,30,40,50]
for a in numbers:
    print(a)
    
for i in range(len(numbers)):
    print(numbers[i])
    
def linear_search(numbers, target):
    for i in range(len(numbers)):
        if target == numbers[i]:
            return i
        
    return -1