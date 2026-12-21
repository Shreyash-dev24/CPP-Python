numbers = [12, 45, 7, 23, 89]

def find_max(numbers):
    maximum = numbers[0]
    for i in range(1,len(numbers)):
        if maximum < numbers[i]:
            maximum = numbers[i]
            
    return maximum

max_num = find_max(numbers)
print(max_num)