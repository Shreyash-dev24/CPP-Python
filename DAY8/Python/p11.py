def largest_num(num1,num2):
    if num1 > num2:
        return num1
    else:
        return num2
    
num1 = int(input("Enter number 1 : "))
num2 = int(input("Enter number 2 : "))

result = largest_num(num1,num2)
print(f"largest number {result}")

