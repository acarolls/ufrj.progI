def xmdc(a,b):
    if b==0:
        m=a
        return m,1,0 #0 e 1 são a identidade de bezout para que o mdc seja b
    else:
        m,x,y= xmdc(b, a%b)
        return m,y,x-(a//b)*y
    

c= int(input("Insira um numero:"))
d= int(input("Insira outro numero:"))

resultado= xmdc(c,d)

print(f'a identidade de bezout eh {resultado}')