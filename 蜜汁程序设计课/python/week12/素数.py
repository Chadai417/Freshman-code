def isprime(i):
    k=0
    for j in range(1,i+1):
            if i%j==0:
                k+=1
    return(k)

number=int(input())
for i in range(2,number+1):
    if isprime(i)==2:
        print(i)