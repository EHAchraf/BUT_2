#-----------------------------------------------------------Partie 1------------------------------------------------------------------------------------

def lettre(i):
    return (chr(i+65 ))

def chiffre(i):
    return (ord(i)-65)

chiffre('A')

lettre(0)


#-----------------------------------------------------------Partie 2------------------------------------------------------------------------------------
def cesar(message, k):
    mchif=""
    for m in message:
        a=(chiffre(m)+k) % 26
        mchif=mchif+lettre(a)
    return mchif


def dechifcesar(message,k):
    mchif=""
    for m in message:
        a=(chiffre(m) -k) % 26
        mchif=mchif+lettre(a)
    return mchif
#print(cesar("INFORMATIQUE",3))
#print(dechifcesar("ACPXTPCPDQPWTNTELETZY",11))
def dechiffr_cesar2(message,s):
    k=chiffre(message[0])-chiffre(s)%26
    mchif=""
    for m in message:
        a=(chiffre(m) -k) % 26
        mchif=mchif+lettre(a)
    return mchif
#print(dechiffr_cesar2('QKJHUJUSXDYGKUTUTUSXYVVHUCUDJ','A'))
def attaque_brut(message):
    t_deca=[]
    for i in range(1,26):
        mchif=dechifcesar(message,i)
        t_deca.append(mchif)
    return t_deca
#print (attaque_brut('BDQYUQDPQOTURRDQYQZF'))
#-----------------------------------------------------------Partie 3------------------------------------------------------------------------------------
def affine(message,a,b):
    mdec=""
    for m in message:
        c=(a*chiffre(m)+b)%26
        mdec=mdec+lettre(c)
    return mdec

#print(affine("CHIFFREMENTAFFINE",7,18))
def inverse_mod(a,b):
    return pow(a,-1,b)
#print(inverse_mod(7,26))   
def dechiffr_affine(c,a,b):
    adec=""
    for i in c:
        d=(inverse_mod(a,26)*(chiffre(i)-b))%26
        adec=adec+lettre(d)
    return adec   
#print(dechiffr_affine("ZOKHWDDBOEOTFGDDWTOBOUQQW",15,6))
def dechiffr_affine2(c,m):
    a=chiffre(m[0])-chiffre(c[0])
    b=chiffre(m[2])-chiffre(c[2])
    adec=""
    for i in c:
        d=(inverse_mod(a,26)*(chiffre(i)-b))%26
    return adec
#print(dechiffr_affine2("ZOKHWDDBOEOTFGDDWTOBOUQQW","BRA"))
def analyse_freq(m):
    occurence=[0]*26
    for i in m:
        occurence[chiffre(i)]+=1
    return occurence
#print(analyse_freq('LANALYSEFREQUENTIELLEPERMETDAVOIRMOINSDECLESATESTER'))
        