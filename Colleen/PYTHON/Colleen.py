def doSmthg(s: str):
    dup = s
    return dup


def Colleen():
    quine = "def doSmthg(s : str) : \n\tdup = s\n\treturn dup\n\ndef Colleen() :\n\tquine = %r\n\tprint(quine%%quine)\n\nColleen()"
    print(quine%quine)


Colleen()
