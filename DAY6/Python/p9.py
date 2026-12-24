#dictionaries 

student = {
    "name" : "Shreyash",
    "age" : 21,
    "branch" : "CSE"
}

print(student)
for key, value in student.items():
    print(f"{key} : {value}")