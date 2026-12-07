# Penggunaan AI

Dokumen ini menjelaskan bagaimana AI digunakan dalam proyek ini.

## Alat yang Digunakan

Claude (buatan Anthropic), melalui antarmuka chat.

## Bagian yang Dibantu AI

| Bagian | Bantuan AI |
|---|---|
| Penulisan kode | AI menulis versi awal program dan seluruh varian berikutnya berdasarkan permintaan pengguna. |
| Penyederhanaan kode | AI mengubah kode menjadi versi tanpa `struct` dan tanpa `string.h`, lalu meringkasnya. |
| Penamaan variabel | AI menjelaskan arti nama singkat dan menggantinya dengan nama lengkap. |
| Pengujian | AI menjalankan program dengan beberapa skenario input dan membandingkan output antarversi. |
| Dokumentasi | AI menyusun README dan dokumen di folder `docs`. |
| Saran | AI menyarankan versi mana yang cocok untuk presentasi beserta alasannya. |

## Bagian yang Ditentukan Pengguna

- Tujuan program dan alur pinjam buku: ditanya hari pinjam, dan ada pesan jika buku tidak ditemukan.
- Pengelompokan dan pengurutan daftar buku per kategori.
- Perubahan input dari judul menjadi nomor buku, karena adanya masalah spasi berlebih.
- Penghapusan menu "Lihat daftar buku".
- Batasan konsep: hanya fungsi dasar, `stdio.h`, dan input/output yang tetap sama.
- Pemilihan versi akhir dan penentuan daftar buku asli.

## Cara Memverifikasi Hasil AI

- Setiap versi dikompilasi dengan `gcc -Wall` dan dijalankan.
- Output versi ringkas dibandingkan dengan versi sebelumnya memakai input yang sama, dan hasilnya identik.
- Skenario uji dicatat di `pengujian.md`.

## Catatan

- Kode dan dokumen dari AI perlu dipahami dan diperiksa oleh pengguna sebelum dikumpulkan atau dipresentasikan. Pengguna sebaiknya bisa menjelaskan tiap fungsi, terutama `urutkanBuku()` dan `urutan[]`.
- Data buku di dalam kode masih data contoh. Pengguna perlu mengganti dengan data yang sebenarnya.
- Jika tugas atau mata kuliah mewajibkan pencantuman penggunaan AI, dokumen ini dapat dilampirkan. Bagian "Bagian yang Ditentukan Pengguna" sebaiknya disesuaikan dengan kontribusi sebenarnya.
