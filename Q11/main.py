str1=input()
str2=input()

if len(str1)!=len(str2):
    print("Not Anagrams")
    exit()

freq = [0]*256

for i in range(len(str1)):
    freq[ord(str1[i])]+=1

for i in range(len(str2)):
    freq[ord(str2[i])]-=1

for i in range(256):
    if freq[i]!=0:
        print("Not Anagram")
        break
else:
    print("Anagram")