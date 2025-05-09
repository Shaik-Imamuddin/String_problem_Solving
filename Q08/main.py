str1 = input()
str2 = input()

if len(str1)!=len(str2):
    print("Not Equal")
    exit()

for i in range(len(str1)):
    if str1[i] != str2[i]:
        print("Not Equal")
        break
else:
    print("Equal")