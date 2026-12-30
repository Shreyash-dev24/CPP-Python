# student = {
#     "name" : "alex",
#     "branch" : "CSE",
#     "marks" : 84,
# }


# print(student.get("name"))
# print(student.keys())
# print(student.values())
# for key,value in student.items():
#     print(f"{key} : {value}")


words = ["apple", "banana", "apple", "orange", "banana", "apple"]
frequency = {}

for word in words:
    frequency[word] = frequency.get(word,0)+1
    
for key,value in frequency.items():
    print(f"{key} : {value}")