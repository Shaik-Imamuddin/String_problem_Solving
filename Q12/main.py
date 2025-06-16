str=input()
freq = [0]*256

for i in range(len(str)):
    if freq[ord(str[i])]==0:
        print(str[i],end="")
        freq[ord(str[i])]=1