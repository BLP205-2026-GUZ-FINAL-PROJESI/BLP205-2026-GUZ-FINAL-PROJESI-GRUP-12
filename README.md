# BLP205 - Kampüs Kütüphanesi ve Öğrenci Hizmetleri Otomasyonu

Doğuş Üniversitesi | Bilgisayar Programcılığı | BLP 205 Veri Yapıları | 2026-2027 Güz Grup 12 - Final Projesi

## Grup Üyeleri

| Ad Soyad | Öğrenci No | GitHub Kullanıcı Adı | Ana Sorumluluk |
| :--- | :--- | :--- | :--- |
| Asya Bakıcı | 202507012042 | sybkc | Modül 1: Bağlı listeler (kitaplar, duyurular) ve dosya işlemleri |
| Efehan Moral | 202507012146 | Efehanmorall | Modül 2: Stack ve Queue |
| Nisa Çiloğlu | 202507012147 | Nisacilogluu | Modül 3: Sıralama ve arama algoritmaları |
| Ali Jiyan Aydar | 202507012170 | JiyanAydar | Modül 4: Graf, BFS, DFS, Dijkstra |

Ayrıntılı görev dağılımı için `GOREV_DAGILIMI.md` dosyasına bakınız.

## Projenin Amacı

Veri Yapıları dersinde öğrenilen veri yapılarını tek uygulamada kullanan, menülerle çalışan bir C++ konsol uygulaması geliştirmek. Uygulama bir kampüs kütüphanesi için kitap kataloğunu, duyuru panosunu, ödünç bekleme sırasını, işlem geçmişini ve kampüs birimleri arasındaki rotaları yönetir.

## Kullanılan Veri Yapıları

- **Modül 1:** Çift yönlü doğrusal bağlı liste (kitap kataloğu), tek yönlü dairesel bağlı liste (duyurular), katalog analizi ve dosya yazma/okuma (`ofstream` / `ifstream`)
- **Modül 2:** Bağlı liste tabanlı yığın (Stack - LIFO: `push`, `pop`, `peek`, listeleme) ve kuyruk (Queue - FIFO: `enqueue`, `dequeue`, listeleme)
- **Modül 3:** Bağlı listeden dinamik diziye aktarma; sayfa sayısına göre Bubble Sort ve Insertion Sort; ID'ye göre Quick Sort ve Binary Search
- **Modül 4:** Komşuluk matrisiyle graf, BFS, DFS ve Dijkstra ile en kısa kampüs rotası

## Derleme ve Çalıştırma

Tüm modüllerin tek `main()` altında birleşmesi için `ANA_PROJE_ENTEGRE` makrosu kullanılır. Windows CMD / g++ ile derleme ve çalıştırma komutu:

```bash
g++ -std=c++17 -Wall -Wextra -DANA_PROJE_ENTEGRE main.cpp modul1.cpp modul2.cpp modul3.cpp modul4.cpp -o proje -static
proje.exe
```

## Menü Özeti

- **Ana Menü:** Modül 1 (1), Modül 2 (2), Modül 3 (3), Modül 4 (4) ve Çıkış (0).
- **Modül 1 Menüsü:** Kitap başa/sona/araya ekleme, ID ile silme, ileri/geri listeleme, katalog analizi, dairesel duyuru panosu ve dosya yazma/okuma.
- **Modül 2 Menüsü:** Kuyruğa öğrenci ekleme, sıradaki öğrenciye kitap verme/çıkarma, kuyruk listeleme, yığın listeleme, en üst işlemi görüntüleme ve son işlemi geri alma.
- **Modül 3 Menüsü:** Bubble Sort vs Insertion Sort karşılaştırması ve Quick Sort ile Binary Search.
- **Modül 4 Menüsü:** Komşuluk matrisi görüntüleme, BFS, DFS ve Dijkstra ile en kısa rota sorgulama.

## Örnek Kullanım

Program çalıştırıldığında başlangıç örnek verileri belleğe yüklenir ve ana menü açılır. Kullanıcı ana menüden `1-4` arası bir modül seçerek alt menü üzerinden ekleme, silme, listeleme, sıralama/arama veya rota sorgulama işlemlerini yapar; `0` ile alt menüden veya ana menüden çıkış yaparken dinamik bellek düğümleri temizlenir. Programın çalıştığını gösteren örnek ekran görüntüleri `ekran_goruntuleri/` klasöründe yer alır.

## Bilinen Sınırlılıklar

- Kayıtlar çalışma oturumu süresince bellekte tutulur; Modül 1 dosya işlemi dışında yapılan değişiklikler program kapatıldığında kalıcı olarak saklanmaz.
- Metin girişlerinde kayıt ayraç karakteri kullanılması dosya okuma/yazma ayrıştırmasını etkileyebilir.
- C++ kaynak kodlarındaki tanımlayıcılar, yorumlar ve konsol mesajları ASCII karakterlerle yazılmıştır.
