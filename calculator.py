def add(n1, n2):
    return n1 + n2

def subtract(n1, n2):
    return n1 - n2

def multiply(n1, n2):
    return n1 * n2

def divide(n1, n2):
    return n1 / n2

operations = {
    "+": add,
    "-": subtract,
    "*": multiply,
    "/": divide
}


angka1 = float(input("Masukkan angka pertama: "))
simbol = input("Masukkan simbol + (penjumlahan), - (pengurangan), * (perkalian), / (pembagian): ")
angka2 = float(input("Masukkan angka kedua: "))

# Cek simbol awal
if simbol in operations:
    answer = operations[simbol](angka1, angka2)
    print(f"Hasil: {answer}")
elif simbol not in operations:
    print("Masukkan simbol yang benar!")
    angka1 = float(input("Masukkan angka pertama: "))
    simbol = input("Masukkan simbol + (penjumlahan), - (pengurangan), * (perkalian), / (pembagian): ")
    angka2 = float(input("Masukkan angka kedua: "))
    answer = operations[simbol](angka1, angka2)
    print(f"Hasil: {answer}")


# Loop perhitungan selanjutnya
while True:
    choice = input(f"Ketik 'yes' untuk lanjut menghitung dengan {answer}, atau ketik 'no' untuk keluar: ").lower()
    if choice == "yes":
        simbol = input("Masukkan simbol operasi berikutnya (+, -, *, /): ")
        if simbol in operations:
            angka_baru = float(input("Masukkan angka berikutnya: "))
            answer = operations[simbol](answer, angka_baru)
            print(f"Hasil baru: {answer}")
        else:
            print("Tolong masukkan simbol yang benar!!")
    elif choice == "no":
        print("Terima kasih telah menggunakan kalkulator!")
        break
    else:
        print("Tolong masukkan 'yes' atau 'no'.")
