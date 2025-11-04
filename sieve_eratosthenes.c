/* 
 * File: sieve_eratosthenes.c
 * Author: Bahtınur Şener
 * Course: UBI 503 – Veri Yapıları ve Algoritmalar
 * HW: Week 6 – Arrays – Homework 4 (Problem 6.30)
 *
 * Amaç:
 * 1-999 arasındaki asal sayıları Eratosthenes Eleği yöntemiyle bulup ekrana yazdırmak.
 * Not: a[0] kullanılmaz, a[1] asal değildir.
 */

#include <stdio.h>   /* printf fonksiyonu için */
#include <math.h>    /* sqrt (karekök) fonksiyonu için */
#include <stdbool.h> /* bool veri tipi (true/false) kullanımı için */

/* Sabit tanımları */
#define N 1000          /* Dizi boyutu: 0'dan 999'a kadar */
#define PER_LINE 10     /* Ekranda her satırda yazdırılacak asal sayısı adedi */

/* Fonksiyon bildirimi (prototipleri) */
void initArray(bool arr[], int size);
void sieve(bool arr[], int size);
void printPrimes(const bool arr[], int size, int perLine);

/* ======================== ANA PROGRAM ========================== */
int main(void) {
    bool isPrime[N];  /* 1000 elemanlı dizi: her eleman true(asal) veya false(değil) */

    /* 1) Diziyi başlat: tümünü true yap, 0 ve 1'i false yap */
    initArray(isPrime, N);

    /* 2) Eratosthenes Eleği algoritması ile asal olmayanları ele */
    sieve(isPrime, N);

    /* 3) Elde edilen asal sayıları ekrana yazdır */
    printPrimes(isPrime, N, PER_LINE);

    return 0;  /* Programın başarıyla sona erdiğini gösterir */
}

/* ==================== DİZİYİ BAŞLATMA FONKSİYONU ==================== */
void initArray(bool arr[], int size) {
    /* Tüm elemanları başlangıçta true (asal varsayımı) yap */
    for (int i = 0; i < size; ++i) {
        arr[i] = true;
    }

    /* 0 ve 1 asal değildir, bu yüzden false yap */
    arr[0] = false;
    arr[1] = false;
}

/* ==================== ERATOSTHENES ELEĞİ FONKSİYONU ==================== */
void sieve(bool arr[], int size) {
    /* Kontrol edilecek en büyük sayı karekök(999) ≈ 31 */
    int limit = (int)floor(sqrt((double)(size - 1)));

    /* 2'den limit'e kadar tüm sayılar için döngü */
    for (int i = 2; i <= limit; ++i) {
        if (arr[i]) {  /* Eğer i hala "asal" olarak işaretliyse */
            
            /* i'nin katlarını ele (i*i, i*i+i, i*i+2*i, ...) */
            int start = i * i;  /* i*i’den küçük olanlar zaten elendiği için buradan başla */

            for (int j = start; j < size; j += i) {
                arr[j] = false;  /* Kat asal değildir, false yap */
            }
        }
    }
}

/* ==================== ASALLARI YAZDIRMA FONKSİYONU ==================== */
void printPrimes(const bool arr[], int size, int perLine) {
    int countInLine = 0;  /* Satırdaki asal sayacı */
    printf("Asal sayilar (2..999):\n");

    /* 2'den 999'a kadar diziyi tara */
    for (int k = 2; k < size; ++k) {
        if (arr[k]) {  /* Eğer eleman hala true ise, k asaldır */
            printf("%4d", k);  /* Genişlik 4 karakter olacak şekilde yazdır */
            countInLine++;

            /* Belirlenen sayıda asal yazıldıysa satır sonu ekle */
            if (countInLine == perLine) {
                printf("\n");
                countInLine = 0;
            }
        }
    }

    /* Eğer son satır tamamlanmadıysa satır sonu ekle */
    if (countInLine != 0) {
        printf("\n");
    }
}
