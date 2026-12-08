# Catatan Proses Pengerjaan Proyek (Perpustakaan Digital)

## Entri 1 — Tahap 1: Penentuan Tema & Penulisan Kode Awal
- **Tanggal / Tahap:** 1 Desember 2026 — Tahap 1 (Penentuan tema, perancangan alur, dan penulisan kode awal)
- **Pekerjaan yang dilakukan:** Menetapkan tema Perpustakaan Digital, menentukan fitur utama (daftar buku per kategori, peminjaman buku, pertanyaan lama peminjaman, dan pesan apabila buku tidak ditemukan), lalu mulai menulis program dalam bahasa C dengan konsep dasar berupa array, sorting, dan fungsi. Proses penulisan kode dibantu oleh AI  sebagai asisten dan bahan referensi, sedangkan penentuan tema, fitur, dan alur program saya tetapkan sendiri.
- **Kendala / Keputusan:** Program ini dirancang sebatas pada penerapan konsep dasar pemrograman, sehingga seluruh daftar buku dimasukkan langsung ke dalam kode tanpa melibatkan file maupun database eksternal. Pada tahap awal pengembangan, pencarian buku dilakukan melalui input judul secara manual. Namun, cara ini memiliki kendala karena kelebihan spasi saat mengetik menyebabkan judul buku gagal dikenali oleh sistem.
- **Perubahan yang dibuat:**
  - **Sebelum:** Pengguna memilih buku dengan mengetik judul, dan tersedia menu terpisah untuk melihat daftar buku.
  - **Sesudah:** Setiap buku diberi nomor unik yang berlanjut antar kategori sehingga pengguna cukup mengetik nomor, dan menu "Lihat daftar buku" dihapus karena daftar sudah otomatis tampil saat meminjam.

## Entri 2 — Tahap 2: Pengujian Berulang
- **Tanggal / Tahap:** 1-2 Desember 2026 — Tahap 2 (Pengujian program secara terus-menerus hingga seluruh fitur berjalan dengan baik)
- **Pekerjaan yang dilakukan:** Menjalankan dan menguji program berulang kali dengan berbagai skenario, antara lain peminjaman normal, nomor buku yang tidak ada, lama pinjam di luar rentang 1-14 hari, stok habis, batas 10 pinjaman, pengembalian buku, serta pilihan menu yang tidak valid. Program dikompilasi menggunakan `gcc -Wall` untuk memastikan tidak ada peringatan.
- **Kendala / Keputusan:** Input berupa huruf pada saat program meminta angka dapat membuat pembacaan input berikutnya terlewat atau berulang tanpa henti.
- **Perubahan yang dibuat:** Fungsi `bacaAngka()` ditambahi proses membuang sisa input setelah pembacaan, dan input yang bukan angka dianggap tidak valid. Setelah perbaikan ini, seluruh skenario uji berjalan sesuai hasil yang diharapkan.

## Entri 3 — Tahap 3: Pembuatan Dokumen Pendukung
- **Tanggal / Tahap:** 4 Desember 2026 — Tahap 3 (Penyusunan dokumen proyek dan perancangan alur program)
- **Pekerjaan yang dilakukan:** Menyusun dokumen pendukung, yaitu `README.md`, usulan masalah, rancangan, pengujian, catatan proses, penggunaan AI, dan laporan, serta membuat flowchart program menggunakan draw.io. Bantuan AI digunakan untuk membantu menyusun kerangka dokumen dan perancangan alur, kemudian isinya saya kerjakan dan sesuaikan dengan program yang dibuat.
- **Kendala / Keputusan:** Dokumen harus sesuai dengan kode yang sebenarnya, termasuk fitur, nama fungsi, dan hasil pengujian.
- **Perubahan yang dibuat:** Menyelaraskan isi dokumen dengan program serta menyusun skenario uji pada dokumen pengujian berdasarkan hasil pengujian yang telah dijalankan.
