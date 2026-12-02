#include <stdio.h>

char namaKategori[][8] = {"Ilmiah", "Komik", "Novel", "Sejarah"};
    char judul[][20] = {"Science", "Book of Physics", "Biologi Dasar", "Laskar Pelangi", "Bumi Manusia",
                    "Dilan 1990", "Naruto Vol 1", "Doraemon Vol 1", "Sejarah Indonesia"};
                    
        int kategori[] = {0, 0, 0, 2, 2, 2, 1, 1, 3}, stok[] = {3, 2, 2, 4, 1, 2, 3, 2, 2};
        int jumlahBuku = 9, urutan[9], pinjamIndeks[10], pinjamHari[10], jumlahPinjam = 0;

int bacaAngka() {
    int angka, sisa;
        if (scanf("%d", &angka) != 1) angka = -1;
            while ((sisa = getchar()) != '\n' && sisa != EOF);
    return angka;
}

/* Bandingkan dua teks: negatif jika a < b, 0 jika sama, positif jika a > b */
int bandingTeks(char a[], char b[]) {
    int i = 0;
        while (a[i] && a[i] == b[i]) i++;
    return a[i] - b[i];
}

/* Bubble sort: kategori dulu, lalu judul. Yang diurutkan adalah array urutan[] */
void urutkanBuku() {
    int i, j, temp, selisih;
    for (i = 0; i < jumlahBuku; i++) urutan[i] = i;
    for (i = 0; i < jumlahBuku - 1; i++)
        for (j = 0; j < jumlahBuku - i - 1; j++) {
            selisih = kategori[urutan[j]] - kategori[urutan[j + 1]];
            if (selisih == 0) selisih = bandingTeks(judul[urutan[j]], judul[urutan[j + 1]]);
            if (selisih > 0) { temp = urutan[j]; urutan[j] = urutan[j + 1]; urutan[j + 1] = temp; }
        }
}

void tampilDaftar() {
    int i, kategoriSekarang = -1;
    printf("\n========== DAFTAR BUKU ==========\n");
    for (i = 0; i < jumlahBuku; i++) {
        if (kategori[urutan[i]] != kategoriSekarang) {
            kategoriSekarang = kategori[urutan[i]];
            printf("\nKategori %s :\n", namaKategori[kategoriSekarang]);
        }
        printf("  %2d) %-25s (stok: %d)\n", i + 1, judul[urutan[i]], stok[urutan[i]]);
    }
    printf("=================================\n");
}

void tampilPinjaman() {
    int i;
    printf("\n===== BUKU YANG ANDA PINJAM =====\n");
        if (!jumlahPinjam) printf("Belum ada buku yang dipinjam.\n");
            for (i = 0; i < jumlahPinjam; i++)

        printf("%d) %-25s - %d hari\n", i + 1, judul[pinjamIndeks[i]], pinjamHari[i]);
    printf("=================================\n");
}

void pinjamBuku() {
    int indeks, hari;
        if (jumlahPinjam >= 10) { printf("\nBatas peminjaman tercapai (maks 10 buku).\n"); return; }
        tampilDaftar();
            printf("\nMasukkan nomor buku yang ingin dipinjam: ");
            indeks = bacaAngka() - 1;
            if (indeks < 0 || indeks >= jumlahBuku) { printf("\nMaaf, buku dengan nomor tersebut tidak ada di perpustakaan.\n"); return; }
            indeks = urutan[indeks];
                if (stok[indeks] <= 0) { printf("\nMaaf, buku \"%s\" sedang habis dipinjam.\n", judul[indeks]); return; }
    do {
        printf("Berapa hari ingin meminjam (1-14 hari)? ");
        hari = bacaAngka();
        if (hari < 1 || hari > 14) printf("Maaf, Batas peminjaman minimal 1 Hari dan maksimal 2 Minggu saja!\n");
    } 
        while (hari < 1 || hari > 14);
        stok[indeks]--; pinjamIndeks[jumlahPinjam] = indeks; pinjamHari[jumlahPinjam++] = hari;
        printf("\nBerhasil! Buku \"%s\" dipinjam selama %d hari.\n", judul[indeks], hari);
}

void kembalikanBuku() {
    int pilihan, i;
    tampilPinjaman();
        if (!jumlahPinjam) return;
            printf("Nomor urut pinjaman yang dikembalikan (0 = batal): ");
            pilihan = bacaAngka();
        if (pilihan < 1 || pilihan > jumlahPinjam) { printf("Dibatalkan.\n"); return; }
        pilihan--; stok[pinjamIndeks[pilihan]]++;
    printf("Buku \"%s\" telah dikembalikan. Terima kasih!\n", judul[pinjamIndeks[pilihan]]);
            for (i = pilihan; i < jumlahPinjam - 1; i++) { pinjamIndeks[i] = pinjamIndeks[i + 1]; pinjamHari[i] = pinjamHari[i + 1]; }
            jumlahPinjam--;
}

int main() {
    int menu;
    urutkanBuku();
    do {
        printf("\n===== PERPUSTAKAAN DIGITAL =====\n1. Pinjam buku\n2. Lihat buku yang dipinjam\n3. Kembalikan buku\n0. Keluar\nPilih menu: ");
        menu = bacaAngka();
        if (menu == 1) pinjamBuku();
        else if (menu == 2) tampilPinjaman();
        else if (menu == 3) kembalikanBuku();
        else if (menu == 0) printf("\nTerima kasih telah berkunjung!\n");
        else printf("\nMenu tidak tersedia.\n");
    } while (menu != 0);
    return 0;
}
