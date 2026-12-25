# Desain UTS: Kasir Halim Brew
Nama: Abdi Faris Sanjaya
NIM: 126005004

## Input
- Pilihan menu utama (1, 2, 0)
- Kode menu (A/1, B/2, C/3)
- Jumlah pesanan (harus lebih dari 0)

## Proses
- Harga: A = 17000, B = 21000, C = 5000
- subtotal = harga x jumlah
- Jika jumlah >= 3, diskon 15%
- total_bayar = subtotal - diskon
- Menambah total_omzet dan total_transaksi

## Output
- Subtotal, diskon, total bayar
- Kupon segitiga '#' (tinggi maksimal 7)
- Rekap transaksi dan omzet

## Pseudocode
    total_omzet <- 0
    total_transaksi <- 0
    repeat
        input(pilihan)
        if pilihan = 1 then
            input(kode)
            tentukan harga dengan switch-case
            if kode valid then
                repeat input(jumlah) until jumlah > 0
                subtotal <- harga * jumlah
                diskon <- 0
                if jumlah >= 3 then diskon <- subtotal * 15 / 100
                total_bayar <- subtotal - diskon
                total_omzet <- total_omzet + total_bayar
                total_transaksi <- total_transaksi + 1
                output(subtotal, diskon, total_bayar)
                if jumlah >= 3 then cetak kupon (nested loop)
            else
                output("Kode menu tidak valid!")
        else if pilihan = 2 then
            output(total_transaksi, total_omzet)
    until pilihan = 0