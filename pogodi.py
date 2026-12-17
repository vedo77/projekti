import random

broj = random.randint(1, 20)
pokusaji = 0

while True:
    unos = int(input("Pogodi broj (1-20): "))
    pokusaji += 1

    if unos < broj:
        print("Veći je")
    elif unos > broj:
        print("Manji je")
    else:
        print("Pogodak u", pokusaji, "pokušaja")
        break