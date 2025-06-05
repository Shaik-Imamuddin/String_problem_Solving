str=input()
och = input()[0]
nch = input()[0]

res=""

for i in range(len(str)):
    if str[i]==och:
        res+=nch
    else:
        res+=str[i]   
    
print(res)