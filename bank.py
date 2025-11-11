class Bank:
    def __init__(self, nama, saldo_awal):
        self.nama = nama
        self.saldo = saldo_awal

    def info(self):
        while True:
            saldo = input(
                "ketik 'saldo' untuk melihat saldo, "
                "ketik 'setor' untuk menyetor uang, "
                "ketik 'tarik' untuk menarik uang, "
                "ketik 'selesai' untuk mengakhiri : "
            )
            
            if saldo == "setor":
                setor = int(input("Masukkan nilai yang ingin disetor: "))
                if setor > 0:
                    self.saldo += setor
                    print(f"Saldo anda sekarang: {self.saldo}")
                else:
                    print("Jumlah setor harus lebih dari 0.")

            elif saldo == "tarik":
                tarik = int(input("Masukkan nilai yang ingin ditarik: "))
                if tarik > self.saldo:
                    print("Saldo anda tidak mencukupi")
                    print(f"Saldo anda sekarang: {self.saldo}")
                elif tarik <= 0:
                    print("Jumlah tarik harus lebih dari 0.")
                else:
                    self.saldo -= tarik
                    print(f"Saldo anda sekarang: {self.saldo}")

            elif saldo == "saldo":
                print(f"Saldo anda: {self.saldo}")

            elif saldo == "selesai":
                break
                
# Contoh penggunaan
bank1 = Bank("Haikal", 100000)
bank1.info()
