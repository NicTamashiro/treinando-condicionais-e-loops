numero = int(input("Digite o valor para saber de 1 ate (o valor que voce digitar) os divisies por 5: "))
qtd = 0

for i in range(5, numero + 1, 5):
    print(i)
    qtd+=1

print(f"Quantidade de divisores por 5 de 1 ate {numero}: {qtd}")