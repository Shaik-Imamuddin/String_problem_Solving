str=input()
freq = [0]*256

for i in str:
    freq[ord(i)]+=1

maxFreq=0
maxChar=''

for i in str:
    if freq[ord(i)]>maxFreq:
        maxFreq = freq[ord(i)]
        maxChar = i

print(maxChar)