zadaci = []

while True:
    print("\n1) Dodaj  2) Prikaži  3) Obriši  4) Izlaz")
    izbor = input("Izbor: ")

    if izbor == "1":
        zadaci.append(input("Novi zadatak: "))
    elif izbor == "2":
        for i, z in enumerate(zadaci, 1):
            print(i, z)
    elif izbor == "3":
        br = int(input("Broj za brisanje: "))
        if 1 <= br <= len(zadaci):
            zadaci.pop(br - 1)
    elif izbor == "4":
        break