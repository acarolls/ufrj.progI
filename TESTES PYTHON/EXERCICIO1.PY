def mdc(a,b):
    if b==0:
        return a
    else:
        resto = a % b
        a = b
        b = resto
        return mdc(a,b)


c= int(input("Digite o primeiro numero: "))
d= int(input("digite outro valor: "))

resultado= mdc(c,d)
print(f'o mdc é {resultado}')