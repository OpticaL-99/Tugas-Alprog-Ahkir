# Laporan Proyek: Perpustakaan Digital dengan Bahasa C

| | |
|---|---|
| Nama | [isi nama] |
| NIM | [isi NIM] |
| Mata Kuliah | [isi mata kuliah] |
| Dosen | [isi nama dosen] |

## 1. Pendahuluan

### 1.1 Latar Belakang
Peminjaman buku yang dicatat manual rawan salah catat, sulit memantau stok, dan membuat peminjam tidak tahu buku apa saja yang tersedia. Program perpustakaan digital sederhana dapat menampilkan daftar buku dan mencatat peminjaman secara otomatis.

### 1.2 Tujuan
Membuat program perpustakaan digital berbasis terminal dengan bahasa C yang memakai konsep dasar: array, sorting, dan fungsi.

### 1.3 Ruang Lingkup
Program berjalan di terminal, memakai data buku yang ditulis di dalam kode, dan tidak menyimpan data setelah program ditutup. Rincian lengkap ada di `usulan-masalah.md`.

## 2. Deskripsi Program

Pengguna dapat:

1. meminjam buku dengan memilih nomor dari daftar yang dikelompokkan per kategori;
2. menentukan lama peminjaman (1-14 hari);
3. melihat buku yang sedang dipinjam;
4. mengembalikan buku.

Fitur pendukung: stok per buku, batas 10 pinjaman sekaligus, serta validasi input untuk nomor buku, lama pinjam, dan pilihan menu.

## 3. Rancangan

Data disimpan dalam array paralel (`judul`, `kategori`, `stok`) dan array peminjaman (`pinjamIndeks`, `pinjamHari`). Buku diurutkan dengan bubble sort berdasarkan kategori, lalu judul. Yang diurutkan adalah array `urutan[]` sehingga cukup menukar angka. Program dibagi ke dalam fungsi: `bacaAngka`, `bandingTeks`, `urutkanBuku`, `tampilDaftar`, `pinjamBuku`, `tampilPinjaman`, `kembalikanBuku`, dan `main`.

Rancangan lengkap beserta alur program ada di `rancangan.md`.

## 4. Implementasi

Program utama yang dipakai: `perpustakaan_ringkas_A.c` (sekitar 100 baris, hanya memakai `stdio.h`).

Cara menjalankan:

```bash
gcc perpustakaan_ringkas_A.c -o perpustakaan
./perpustakaan
```

Contoh tampilan:

```
Kategori Ilmiah :
   1) Biologi Dasar             (stok: 2)
   2) Book of Physics           (stok: 2)
   3) Science                   (stok: 3)

Masukkan nomor buku yang ingin dipinjam: 7
Berapa hari ingin meminjam (1-14 hari)? 5

Berhasil! Buku "Dilan 1990" dipinjam selama 5 hari.
```

## 5. Pengujian

Dilakukan 13 skenario uji manual, mencakup peminjaman normal, nomor tidak ada, lama pinjam tidak valid, stok habis, batas 10 pinjaman, pengembalian, dan menu tidak valid. Seluruh skenario sesuai dengan hasil yang diharapkan. Rincian ada di `pengujian.md`.

## 6. Pembahasan

- Memilih buku dengan nomor, bukan judul, menghilangkan masalah salah ketik dan spasi berlebih.
- Mengurutkan `urutan[]` (bukan teks judul) membuat sorting lebih sederhana.
- Ada kompromi pada versi ringkas: sequential search tidak lagi diperlukan karena nomor langsung menunjuk posisi buku. Versi yang masih memiliki sequential search adalah `perpustakaan_simpel.c`.

### Keterbatasan
- Data tidak tersimpan setelah program ditutup.
- Data buku masih ditulis di kode dan perlu diedit untuk mengganti daftar.
- Panjang judul dibatasi 19 huruf (dapat diubah di kode).
- Tidak ada denda keterlambatan, pencarian kata kunci, maupun login pengguna.

## 7. Kesimpulan

Program perpustakaan digital berhasil dibuat dengan konsep dasar bahasa C dan seluruh fitur yang direncanakan berjalan sesuai pengujian. Program dapat dikembangkan lebih lanjut dengan penyimpanan ke file, perhitungan denda, dan pencarian berdasarkan kata kunci.

## 8. Dokumen Pendukung

| Dokumen | Isi |
|---|---|
| `usulan-masalah.md` | Latar belakang, rumusan masalah, dan batasan |
| `rancangan.md` | Struktur data, fungsi, dan alur program |
| `pengujian.md` | Skenario dan hasil uji |
| `catatan-proses.md` | Perjalanan pengembangan dan keputusan |
| `penggunaan-ai.md` | Keterangan penggunaan AI |
