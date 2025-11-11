total = 0

n = int(input("Masukkan bilangan yang ingin anda jumlahkan barisan aritmatika: "))
r = int(input("Masukkan beda: "))

for number in range(1, n + 1) :
    total += number 

print(total)