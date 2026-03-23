try:
    primeiro = int(input("Digite o primeiro termo: "))
    razao = int(input("Digite a razao: "))
    qtd = int(input("Quantos elementos deverao ser exibidos: "))
except ValueError:
    print("Erro: Entrada invalida")
    exit(1)

for i in range(0, qtd, 1):
    print(primeiro, end=" ")
    primeiro += razao