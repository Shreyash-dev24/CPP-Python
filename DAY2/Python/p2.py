numbers = [10,20,30,40,50]

print(f"Original List : {numbers}")
print(f"First number {numbers[0]}")
print(f"Last number : {numbers[-1]}")

numbers.append(60)
numbers.pop()

print(f"Updated List : {numbers}")
print(f"List length : {len(numbers)}")
      