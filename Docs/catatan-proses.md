# Catatan Proses

Catatan ini merangkum bagaimana program `Library_digital.c` berkembang dari permintaan awal sampai versi akhir.

## Permintaan Awal

Membuat program perpustakaan digital dalam bahasa C dengan fungsi dasar (paling jauh sampai array, sequential search, atau sort). Pengguna dapat meminjam buku, ditanya lama peminjaman, dan jika buku tidak ada sistem memberi tahu. Daftar buku dikelompokkan dan diurutkan per kategori.

## Tahapan Pengembangan

| Tahap | Perubahan | Hasil |
|---|---|---|
| 1 | Versi pertama: memakai `struct`, pencarian buku dengan mengetik judul | Program awal |
| 2 | Contoh input dan output ditampilkan agar alur program jelas | Contoh tampilan |
| 3 | Pencarian diganti dengan nomor buku, karena spasi berlebih pada judul membuat buku tidak ditemukan. Nomor dibuat unik dan berlanjut antar kategori. | Input berupa nomor |
| 4 | Menu "Lihat daftar buku" dihapus karena daftar sudah tampil saat meminjam. Menu dinomori ulang. | Menu menjadi 3 pilihan + keluar |
| 5 | Kode disederhanakan: hanya `stdio.h`, tanpa `struct`, dengan fungsi pembanding teks sendiri. Input dan output tetap sama. | Kode lebih sederhana |
| 6 | Kode diringkas dan dipilih sebagai versi akhir, dengan bubble sort tetap ada. | `Library_digital.c` |
| 7 | Nama variabel singkat (`kat`, `j`, `kt`, dst.) diganti nama lengkap supaya mudah dibaca dan dijelaskan. | Nama variabel yang jelas |
| 8 | Disusun README dan dokumen pendukung. | README dan folder `docs` |

## Keputusan Penting

- **Nomor menggantikan judul sebagai input.** Alasannya, pengguna sering salah ketik dan spasi berlebih sudah cukup untuk membuat pencarian gagal.
- **Menu daftar buku dihapus.** Daftar sudah otomatis tampil saat memilih meminjam, jadi menu tersendiri hanya mengulang.
- **Yang diurutkan adalah `urutan[]`, bukan teks judul.** Ini membuat sorting lebih sederhana karena hanya menukar angka.
- **Nomor langsung dipakai sebagai posisi buku.** Karena itu pencarian berurutan (sequential search) tidak diperlukan lagi.
- **Data buku boleh ditulis dalam urutan apa saja.** Program mengurutkannya sendiri per kategori lalu judul.

## Kendala yang Ditemui

- Pencarian berdasarkan judul gagal ketika ada spasi berlebih. Diselesaikan dengan input nomor.
- Tanpa `string.h`, penyalinan dan perbandingan teks tidak bisa memakai `strcpy` dan `strcmp`. Diselesaikan dengan menulis `bandingTeks()` sendiri dan mengurutkan indeks, bukan teks.
- Input huruf pada `scanf` dapat membuat program tersangkut. Diselesaikan dengan membuang sisa input di `bacaAngka()`.

## Yang Belum Dikerjakan

- Data buku asli belum dimasukkan (masih data contoh).
- Denda, pencarian kata kunci, penyimpanan ke file, dan login pengguna belum dibuat.
