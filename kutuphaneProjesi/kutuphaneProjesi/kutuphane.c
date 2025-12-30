#include <stdio.h>
#include <string.h>
#include "kutuphane.h" // Bu satır kritik! struct ve MAX_STRING buradan geliyor.

void menuGoster() {
    printf("\n--- KUTUPHANE SISTEMI ---");
    printf("\n1. Kitap Konumu Sorgula (Ad ve Yil ile)");
    printf("\n2. Akilli Kitap Onerisi Al");
    printf("\n3. Yazar Hakkinda Bilgi Al");
    printf("\n0. Cikis");
    printf("\n-------------------------");
}

void veriYukle(struct Kitap liste[], int *sayi) {
    // 1. Kitap (Zaten vardı)
    liste[0].id = 1;
    strcpy(liste[0].baslik, "Nutuk");
    strcpy(liste[0].yazar, "Ataturk");
    liste[0].basimYili = 1927;
    strcpy(liste[0].tur, "Tarih");
    liste[0].sayfaSayisi = 600;
    strcpy(liste[0].blok, "A");
    strcpy(liste[0].raf, "3");
    strcpy(liste[0].ozet, "Kurtulus savasini anlatan basyapit.");

    // 2. Kitap
    liste[1].id = 2;
    strcpy(liste[1].baslik, "Sefiller");
    strcpy(liste[1].yazar, "Victor Hugo");
    liste[1].basimYili = 1862;
    strcpy(liste[1].tur, "Roman");
    liste[1].sayfaSayisi = 1200;
    strcpy(liste[1].blok, "B");
    strcpy(liste[1].raf, "5");
    strcpy(liste[1].ozet, "Kurek mahkumu Jean Valjean'in adalet ve vicdan mucadelesi.");

    // 3. Kitap
    liste[2].id = 3;
    strcpy(liste[2].baslik, "Sucluluk");
    strcpy(liste[2].yazar, "Zweig");
    liste[2].basimYili = 2020; // Yeni basim varsayalim
    strcpy(liste[2].tur, "Psikoloji");
    liste[2].sayfaSayisi = 80;
    strcpy(liste[2].blok, "C");
    strcpy(liste[2].raf, "1");
    strcpy(liste[2].ozet, "Insan ruhunun derinliklerine inen kisa bir tahlil.");

    // 4. Kitap (Hizmet 2 Testi için Yeni Kitap)
    liste[3].id = 4;
    strcpy(liste[3].baslik, "Mevsimler");
    strcpy(liste[3].yazar, "Ahmet Hamdi");
    liste[3].basimYili = 2022;
    strcpy(liste[3].tur, "Roman");
    liste[3].sayfaSayisi = 350;
    strcpy(liste[3].blok, "B");
    strcpy(liste[3].raf, "2");
    strcpy(liste[3].ozet, "Zaman ve mekan uzerine felsefi bir roman.");

    // KRITIK SATIR: Kitap sayisini kac tane eklediysen ona gore guncelle!
    *sayi = 4; 
}


void hizmet1_KonumBul(struct Kitap liste[], int sayi) {
    char arananAd[MAX_STRING];
    int arananYil;
    int bulundu = 0;

    printf("\n--- KITAP KONUMU SORGULA ---");
    printf("\nKitap Adini Giriniz: ");
    scanf(" %[^\n]s", arananAd); 
    printf("Basim Yilini Giriniz: ");
    scanf("%d", &arananYil);

    for (int i = 0; i < sayi; i++) {
        if (strcmp(liste[i].baslik, arananAd) == 0 && liste[i].basimYili == arananYil) {
            printf("\nKITAP BULUNDU!");
            printf("\nKonum: %s Blok, %s. Raf\n", liste[i].blok, liste[i].raf);
            bulundu = 1;
            break;
        }
    }
    if (!bulundu) printf("\nKitap bulunamadi.\n");
}

void hizmet2_KitapOner(struct Kitap liste[], int sayi) {
    char arananTur[MAX_STRING];
    int kacYillik, maxSayfa; // Değişken ismini 'kacYillik' olarak sabitledik
    int bulundu = 0;

    printf("\n--- AKILLI KITAP ONERISI ---");
    printf("\nTur (Tarih/Roman vb.): ");
    scanf("%s", arananTur);
    printf("Son kac yil icinde cikmis olsun?: ");
    scanf("%d", &kacYillik); // 'kacyillik' hatasını düzelttik
    printf("Maksimum kac sayfa olsun?: ");
    scanf("%d", &maxSayfa);

    for (int i = 0; i < sayi; i++) {
        if (strcmp(liste[i].tur, arananTur) == 0 && 
            liste[i].basimYili >= (2025 - kacYillik) && 
            liste[i].sayfaSayisi <= maxSayfa) {
            printf("\nOneri: %s - %s\nOzet: %s\n", liste[i].baslik, liste[i].yazar, liste[i].ozet);
            bulundu = 1;
        }
    }
    if (!bulundu) printf("\nUygun kitap bulunamadi.\n");
}

void hizmet3_YazarBilgisi(struct Kitap liste[], int sayi) {
    char yazarAd[MAX_STRING];
    int bulundu = 0;

    printf("\n--- YAZAR BILGISI SORGULA ---");
    printf("\nYazar ismini giriniz: ");
    scanf(" %[^\n]s", yazarAd);

    for (int i = 0; i < sayi; i++) {
        if (strcmp(liste[i].yazar, yazarAd) == 0) {
            printf("\nYazar: %s\nEseri: %s\n", liste[i].yazar, liste[i].baslik);
            bulundu = 1;
            break;
        }
    }
    if (!bulundu) printf("\nYazar bulunamadi.\n");
}