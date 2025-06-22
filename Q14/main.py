str = input()
freq = [0]*256

for i in str:
    freq[ord(i)]+=1

for i in str:
    if freq[ord(i)]==1:
        print(i)
        break
else:
    print("No non-repeating charecter")