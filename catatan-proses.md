# Catatan Proses

Catatan ini merangkum bagaimana program berkembang dari permintaan awal sampai versi akhir.

## Permintaan Awal

Membuat program perpustakaan digital dalam bahasa C dengan fungsi dasar (paling jauh sampai array, sequential search, atau sort). Pengguna dapat meminjam buku, ditanya lama peminjaman, dan jika buku tidak ada sistem memberi tahu. Daftar buku dikelompokkan dan diurutkan per kategori.

## Tahapan Pengembangan

| Tahap | Perubahan | Hasil |
|---|---|---|
| 1 | Versi pertama: memakai `struct`, pencarian buku dengan mengetik judul | `perpustakaan.c` |
| 2 | Contoh input dan output ditampilkan agar alur program jelas | Contoh tampilan |
| 3 | Pencarian diganti dengan nomor buku, karena spasi berlebih pada judul membuat buku tidak ditemukan. Nomor dibuat unik dan berlanjut antar kategori. | Input berupa nomor |
| 4 | Menu "Lihat daftar buku" dihapus karena daftar sudah tampil saat meminjam. Menu dinomori ulang. | Menu menjadi 3 pilihan + keluar |
| 5 | Kode disederhanakan: hanya `stdio.h`, tanpa `struct`, dengan fungsi pembanding teks sendiri. Output tetap sama. | `perpustakaan_simpel.c` |
| 6 | Kode diringkas lagi, dibuat dua varian: A (ada sorting) dan B (tanpa sorting). | Versi ringkas A dan B |
| 7 | Nama variabel singkat (`kat`, `j`, `kt`, dst.) diganti nama lengkap supaya mudah dibaca dan dijelaskan. | Versi ringkas yang dapat dibaca |
| 8 | Disusun README dan dokumen pendukung. | README dan folder `docs` |

## Keputusan Penting

- **Nomor menggantikan judul sebagai input.** Alasannya, pengguna sering salah ketik dan spasi berlebih sudah cukup untuk membuat pencarian gagal.
- **Menu daftar buku dihapus.** Daftar sudah otomatis tampil saat memilih meminjam, jadi menu tersendiri hanya mengulang.
- **Yang diurutkan adalah `urutan[]`, bukan teks judul.** Ini membuat sorting lebih sederhana karena hanya menukar angka.
- **Sequential search tidak dipertahankan di versi ringkas.** Nomor yang diketik pengguna sudah langsung menunjuk posisi buku, sehingga pencarian tidak diperlukan. Versi yang masih memiliki sequential search adalah `perpustakaan.c` dan `perpustakaan_simpel.c`.
- **Versi A direkomendasikan untuk presentasi.** Versi ini punya algoritma sorting untuk dijelaskan, dan penulisan data bebas urutan.

## Kendala yang Ditemui

- Pencarian berdasarkan judul gagal ketika ada spasi berlebih. Diselesaikan dengan input nomor.
- Pada versi tanpa `string.h`, penyalinan dan perbandingan teks tidak bisa memakai `strcpy` dan `strcmp`. Diselesaikan dengan menulis `bandingTeks()` sendiri dan mengurutkan indeks, bukan teks.
- Input huruf pada `scanf` dapat membuat program tersangkut. Diselesaikan dengan membuang sisa input di `bacaAngka()`.

## Yang Belum Dikerjakan

- Data buku asli milik pengguna belum dimasukkan (masih data contoh).
- Denda, pencarian kata kunci, penyimpanan ke file, dan login pengguna belum dibuat.
