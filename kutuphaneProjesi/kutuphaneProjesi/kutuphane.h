#ifndef KUTUPHANE_H
#define KUTUPHANE_H

#define MAX_KITAP 100
#define MAX_STRING 50

struct Kitap {
    int id;
    char baslik[MAX_STRING];
    char yazar[MAX_STRING];
    int basimYili;
    char tur[MAX_STRING];
    int sayfaSayisi;
    char blok[10];
    char raf[10];
    char ozet[200];
};

void veriYukle(struct Kitap liste[], int *sayi);
void menuGoster();
void hizmet1_KonumBul(struct Kitap liste[], int sayi);
void hizmet2_KitapOner(struct Kitap liste[], int sayi);
void hizmet3_YazarBilgisi(struct Kitap liste[], int sayi);

#endif 