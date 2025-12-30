C Programlama Dili ile Geliştirilmiş Akıllı Kütüphane Katalog Sistemi
Bu çalışmada, bir kütüphanenin günlük işleyişini kolaylaştırmak için C programlama dili kullanılarak modüler bir yönetim yazılımı geliştirilmiştir. Projenin temel amacı, kitap verilerini sadece listelemek değil, aynı zamanda okuyucunun aradığı kitabı fiziksel olarak bulmasını ve kendine uygun yeni kitaplar keşfetmesini sağlamaktır.

Projenin Öne Çıkan Özellikleri ve Teknik Detaylar:

C Dilinin Gücü ve Veri Yapıları: Proje kapsamında oluşturulan struct Kitap yapısı sayesinde, her bir kitabın ismi, yazarı ve basım yılı gibi bilgiler kütüphanedeki fiziksel konumuyla (Blok/Raf) tek bir çatı altında birleştirilmiştir.

Hızlı Konum Tespiti: Kullanıcının girdiği kitap adı ve basım yılı bilgileri, C dilindeki strcmp fonksiyonu ile tüm envanter üzerinde taranarak kitabın hangi rafta olduğu anında saptanır.

Çok Kriterli Akıllı Filtreleme: Sistem, C dilinin mantıksal operatörlerini kullanarak tür, güncellik ve sayfa sayısı gibi üç farklı kriteri aynı anda kontrol eden bir öneri motoruna sahiptir.

Modüler Dosya Yapısı: Yazılım; tanımlamaların yapıldığı .h dosyası ile işlemlerin yürütüldüğü .c dosyalarına bölünerek profesyonel bir kod mimarisiyle inşa edilmiştir.

Kullanıcı Dostu Menü: switch-case yapısı üzerine kurulu olan ana döngü, kullanıcının hata yapma payını en aza indirerek sistemle akıcı bir şekilde etkileşime girmesine olanak tanır.

Bu yazılım, geleneksel kütüphane yönetimini dijital bir asistan seviyesine taşıyarak hem kütüphane personeli hem de okuyucular için pratik ve hızlı çözümler sunmaktadır.
