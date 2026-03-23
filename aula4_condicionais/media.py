p1 = float(input("Insira a nota da sua P1: "))
p2 = float(input("Insira a nota da sua P2: "))
trabalho = float(input("Insira a nota do seu trabalho: "))

media = (p1 + p2 + trabalho)/3

if (media >= 5):
    print("APROVADO!")
else:
    print("REPROVADO!")

print(f"Media: {media}")