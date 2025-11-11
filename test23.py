print("Penentuan nama hari")
print("-------------------")

tanggal = int(input('Tanggal (1..31): '))
bulan = int(input("Bulan (1..12): "))
tahun = int(input('Tahun: '))

if bulan == 1: 
    bulan = 13
    tahun -= 1
elif bulan == 2:
    bulan = 14
    tahun -= tahun

tahun_dalam_abad = tahun % 100
abad = tahun // 100

kode_hari = (tanggal + (26 * (bulan + 1) // 10) + tahun_dalam_abad + tahun_dalam_abad // 4 + abad // 4 + 5 * abad) % 7

print("Kode hari = ", kode_hari)

if kode_hari == 0:
    print("Sabtu")
elif kode_hari == 1:
    print("Minggu")
elif kode_hari == 2:
    print("Senin")
elif kode_hari == 3:
    print("Selasa")
elif kode_hari == 4:
    print("Rabu")
elif kode_hari == 5:
    print("Kamis")
elif kode_hari == 6:
    print("Jumat")
