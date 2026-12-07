# Usulan Masalah

## Latar Belakang

Peminjaman buku di perpustakaan yang masih dicatat manual sering menimbulkan masalah: petugas harus mencari buku satu per satu, stok sulit dipantau, dan peminjam tidak tahu buku apa saja yang tersedia. Perpustakaan digital sederhana dapat membantu menampilkan daftar buku yang rapi dan mencatat peminjaman secara otomatis.

## Rumusan Masalah

1. Bagaimana menampilkan daftar buku yang terkelompok per kategori dan mudah dipilih?
2. Bagaimana mencatat peminjaman buku beserta lama peminjamannya?
3. Bagaimana mencegah kesalahan input, seperti nomor buku yang tidak ada atau lama pinjam yang tidak wajar?
4. Bagaimana menjaga stok agar buku yang habis tidak dapat dipinjam?

## Tujuan

Membuat program perpustakaan digital berbasis terminal dengan bahasa C (`Library_digital.c`) yang memakai konsep dasar saja (array, sorting, dan fungsi) untuk menjawab rumusan masalah di atas.

## Solusi yang Diusulkan

Program dengan menu interaktif yang:

- menampilkan daftar buku per kategori dengan nomor unik dan stok;
- meminta pengguna memilih buku dengan mengetik nomornya;
- menanyakan lama peminjaman (1-14 hari);
- menampilkan dan mengembalikan buku yang sedang dipinjam.

## Batasan Masalah

- Program berjalan di terminal tanpa tampilan grafis.
- Data buku ditulis langsung di dalam kode, bukan dari file atau database.
- Data tidak tersimpan setelah program ditutup.
- Hanya satu pengguna dalam satu sesi, tanpa login.
- Tidak ada perhitungan denda keterlambatan.
- Maksimal 10 buku dapat dipinjam sekaligus.

## Manfaat

- Pengguna dapat meminjam buku tanpa mengetik ulang judul, sehingga terhindar dari salah ketik.
- Menjadi latihan penerapan array, sorting, dan fungsi dalam bahasa C.
