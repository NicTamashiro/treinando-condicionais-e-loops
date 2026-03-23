entrada = input("Digite o valor que deseja saber se eh par ou impar: ")

try:
    numero = int(entrada)
    if numero % 2 == 0:
        print("PAR")
    else:
        print("IMPAR")
except ValueError:
    print("Erro: digite apenas numeros inteiros.")