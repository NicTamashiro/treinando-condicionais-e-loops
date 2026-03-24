n = int(input("Qual o numero: "))

linhas = 1
num = 1

while (num <= n):
    for col in range(linhas):
        if(num>n): 
            break
        print(num, end="\t")
        num+=1
    print()
    linhas+=1