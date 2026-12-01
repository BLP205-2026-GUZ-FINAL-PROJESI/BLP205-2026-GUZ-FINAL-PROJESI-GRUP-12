# Test Senaryoları

| Modül / Alan | Denenen Girdi / Durum | Beklenen Sonuç | Gerçekleşen Sonuç |
| :--- | :--- | :--- | :--- |
| Ana Menü ve Çıkış | `-DANA_PROJE_ENTEGRE` ile derleme, `proje.exe` açılışı ve `1-4` modül geçişleri | İlgili menüler açılır, geçersiz girişte anlaşılır uyarı verilir, çıkışta dinamik bellek (`delete`) temizlenir | Uyarısız derlendi, ana menü açıldı ve modül geçişleri çalıştı |
| Modül 1 - Ekleme ve Listeleme | Sona kitap ekleme (`2` -> ID `101`, `Veri Yapilari`, `Osman Purcak`, `320`) ve baştan sona `next` ile listeleme (`5`) | Kayıt listeye eklenir ve tablo olarak ekranda gösterilir | `101 \| Veri Yapilari \| Osman Purcak \| 320` kaydı eklendi ve listelendi |
| Modül 1 - Dosya İşlemleri | Katalogu `ofstream` ile `katalog.txt` dosyasına yazma ve `ifstream` ile geri okuma (`9`) | Kayıtlar dosyaya yazılır ve dosyadan okunup ekranda görüntülenir | `katalog.txt` dosyasına yazıldı ve okunarak ekranda listelendi |
| Modül 2 - Kuyruk (Queue) | Kuyruğa öğrenci ekleme (`1` -> No `20240101`, `Efehan Moral`, kitap `101`) ve FIFO kuyruk listeleme (`3`) | Öğrenci kuyruğa eklenir ve giriş sırasıyla listelenir | Kuyruğa eklendi ve FIFO sırasıyla 4. sırada listelendi |
| Modül 3 - Sıralama | Sayfa sayısına göre Bubble Sort ve Insertion Sort çalıştırma (`1`, ID `101`, `320` sayfa) | Her iki algoritma da sıralama çıktısı ve işlem sayılarını gösterir | Bubble Sort ve Insertion Sort sonuçları ekranda gösterildi |
| Modül 4 - Graf ve Rotalar | Dijkstra ile başlangıç `3` (`Fakulte`) ve hedef `2` (`Kutuphane`) arası en kısa rota sorgusu (`4`) | En kısa rota ve toplam mesafe ekranda gösterilir | `Fakulte -> Kutuphane` rotası ve `80 metre` mesafe hesaplandı |
