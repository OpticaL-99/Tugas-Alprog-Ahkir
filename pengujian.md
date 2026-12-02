# Pengujian

Pengujian dilakukan secara manual dengan menjalankan program lalu memberi input sesuai skenario. Program yang diuji adalah `perpustakaan_ringkas_A.c` dengan data contoh (9 buku, 4 kategori). Program dikompilasi dengan `gcc -Wall` tanpa peringatan.

Selain itu, versi `perpustakaan_ringkas_A.c` dan `perpustakaan_ringkas_B.c` dibandingkan dengan versi `perpustakaan_simpel.c` memakai input yang sama, dan outputnya identik.

## Skenario Pengujian

| No | Skenario | Input | Hasil yang Diharapkan | Hasil Pengujian |
|---|---|---|---|---|
| 1 | Pinjam buku yang ada | Menu 1, nomor 7, hari 5 | Pesan berhasil: Dilan 1990 dipinjam 5 hari | Sesuai |
| 2 | Nomor buku tidak ada | Menu 1, nomor 99 | Pesan "buku dengan nomor tersebut tidak ada di perpustakaan" | Sesuai |
| 3 | Nomor buku berupa huruf | Menu 1, `abc` | Pesan nomor tidak ada | Sesuai |
| 4 | Lama pinjam di luar batas | Hari 20, lalu 5 | "Input tidak valid, coba lagi.", lalu diterima setelah input 5 | Sesuai |
| 5 | Spasi berlebih pada input | Nomor `   7   ` | Tetap terbaca sebagai nomor 7 | Sesuai |
| 6 | Stok habis | Pinjam Bumi Manusia (stok 1) dua kali | Peminjaman kedua ditolak: "sedang habis dipinjam" | Sesuai |
| 7 | Batas 10 pinjaman | Pinjam 10 buku, lalu coba pinjam lagi | "Batas peminjaman tercapai (maks 10 buku)." | Sesuai |
| 8 | Lihat pinjaman saat kosong | Menu 2 | "Belum ada buku yang dipinjam." | Sesuai |
| 9 | Kembalikan saat kosong | Menu 3 | "Belum ada buku yang dipinjam." lalu kembali ke menu | Sesuai |
| 10 | Kembalikan buku | Pinjam Science, menu 3, nomor 1 | Pesan terima kasih, stok Science kembali dari 2 ke 3 | Sesuai |
| 11 | Batal mengembalikan | Menu 3, input 0 | "Dibatalkan." | Sesuai |
| 12 | Menu tidak valid | `9`, lalu `abc` | "Menu tidak tersedia." | Sesuai |
| 13 | Keluar | Menu 0 | "Terima kasih telah berkunjung!" dan program berhenti | Sesuai |

## Contoh Hasil: Stok Pulih Setelah Pengembalian

Stok Science berubah sesuai alur:

```
Sebelum dipinjam      : 3) Science   (stok: 3)
Setelah dipinjam      : 3) Science   (stok: 2)
Setelah dikembalikan  : 3) Science   (stok: 3)
```

## Catatan

- Pengujian masih manual dan hanya memakai data contoh. Setelah data buku diganti dengan data asli, skenario 6 (stok habis) perlu diulang dengan buku yang stoknya kecil.
- Jika input berakhir tanpa perintah keluar (misalnya input dari file yang habis), program akan terus mengulang menu. Ini tidak terjadi pada pemakaian normal lewat keyboard.
- Belum diuji: judul yang lebih panjang dari 19 huruf, dan jumlah buku lebih dari 9.
