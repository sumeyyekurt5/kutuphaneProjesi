#include <stdio.h>
#include "kutuphane.c"

int main() {
    struct Kitap kitapListesi[MAX_KITAP];
    int mevcutKitapSayisi = 0;
    int secim;

    // Program başlarken örnek verileri yüklüyoruz
    veriYukle(kitapListesi, &mevcutKitapSayisi);

    // Ana döngü: Kullanıcı 0 girene kadar program çalışmaya devam eder
    while (1) {
        menuGoster();
        printf("\nLutfen bir hizmet seciniz: ");
        
        // Kullanıcıdan seçim alıyoruz
        if (scanf("%d", &secim) != 1) {
            printf("Gecersiz girdi! Lutfen bir sayi giriniz.\n");
            while(getchar() != '\n'); // Hatalı girdiyi temizle
            continue;
        }

        // Kullanıcı 0 seçerse döngüden çık (break kullanımı)
        if (secim == 0) {
            printf("Kutuphane sisteminden cikiliyor. Iyi gunler!\n");
            break; 
        }

        // Çoklu karar yapısı (switch-case kullanımı)
        switch (secim) {
            case 1:
                hizmet1_KonumBul(kitapListesi, mevcutKitapSayisi);
                break;
            case 2:
                hizmet2_KitapOner(kitapListesi, mevcutKitapSayisi);
                break;
            case 3:
                hizmet3_YazarBilgisi(kitapListesi, mevcutKitapSayisi);
                break;
            default:
                printf("Hatali secim yaptiniz! Lutfen 0-3 arasinda bir deger giriniz.\n");
        }
        
        printf("\n--- Devam etmek icin bir sayiya basiniz ---\n");
    }

    return 0;
}