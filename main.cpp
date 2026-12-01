// ============================================================================
// ANA ENTEGRASYON MAKROSU VE MODUL BASLIK DOSYALARI
// Tum modullerin tek main() altinda birlesmesini saglar ve arayuzleri yukler.
// ============================================================================
#ifndef ANA_PROJE_ENTEGRE
#define ANA_PROJE_ENTEGRE
#endif

#include "modul1.h"
#include "modul2.h"
#include "modul3.h"
#include "modul4.h"

#include <iostream>
#include <limits>

// ============================================================================
// MAIN DOSYASINA OZEL YARDIMCI FONKSIYONLAR VE ALT MENU
// Diger modullerle isim cakismasini onlemek icin adsiz namespace icindedir.
// ============================================================================
namespace {

// Ana menu icin sayi tabanli ve hatali giris korumali secim alir
int anaSecimAl() {
    int secim;
    while (true) {
        std::cout << "Ana Seciminiz: ";
        if (std::cin >> secim) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return secim;
        }
        if (std::cin.eof() || std::cin.bad()) {
            return 0;
        }
        std::cout << "[!] Gecersiz giris, lutfen sayi girin.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

// Modul 1'deki bagli liste verilerini Modul 3'un siralama/arama kataloguna aktarir
void modul3ListesineAktar(KitapNode* basdugum, KitapKatalog& hedefKatalog) {
    modul3KatalogTemizle(hedefKatalog);

    KitapNode* iter = basdugum;
    while (iter != nullptr) {
        Kitap veri{iter->kitapID, iter->kitapAdi, iter->yazar, iter->sayfaSayisi};
        KitapDugum* yeni = new KitapDugum{veri, hedefKatalog.tail, nullptr};
        if (hedefKatalog.tail == nullptr) {
            hedefKatalog.head = yeni;
            hedefKatalog.tail = yeni;
        } else {
            hedefKatalog.tail->next = yeni;
            hedefKatalog.tail = yeni;
        }
        iter = iter->next;
    }
}

// Modul 1 (Bagli Listeler ve Dosya Islemleri) alt menusunu yonetir
void entegreModul1Menu(KitapNode*& kitapBas, DuyuruNode*& duyuruBas, int& duyuruSayac) {
    const std::string dosyaAdi = "katalog.txt";
    int altSecim;

    do {
        std::cout << "\n--- [MODUL 1: BAGLI LISTELER & DOSYA ISLEMLERI] ---\n";
        std::cout << "1. Kitap Basa Ekle (Cift Yonlu Bagli Liste)\n";
        std::cout << "2. Kitap Sona Ekle (Cift Yonlu Bagli Liste)\n";
        std::cout << "3. Kitap Araya Ekle (Hedef ID Oncesine)\n";
        std::cout << "4. Kitap Sil (ID ile)\n";
        std::cout << "5. Kitaplari Bastan Sona Listele (next ile Ileri)\n";
        std::cout << "6. Kitaplari Sondan Basa Listele (prev ile Ters)\n";
        std::cout << "7. Katalog Istatistik Analizi (Toplam, Ortalama, Min, Max, Filtre)\n";
        std::cout << "8. Dairesel Bagli Liste Duyuru Panosunu Goruntule / Ekle\n";
        std::cout << "9. Katalogu Dosyaya Yaz (ofstream) ve Dosyadan Oku (ifstream)\n";
        std::cout << "0. Ana Menuye Don\n";

        altSecim = sayiAl("Alt Seciminiz: ");

        switch (altSecim) {
        case 1: {
            int id = sayiAl("Kitap ID: ");
            std::string ad = metinAl("Kitap Adi: ");
            std::string yazar = metinAl("Yazar Adi: ");
            int sayfa = sayiAl("Sayfa Sayisi: ");
            kitapBas = kitapBasaEkle(kitapBas, id, ad, yazar, sayfa);
            break;
        }
        case 2: {
            int id = sayiAl("Kitap ID: ");
            std::string ad = metinAl("Kitap Adi: ");
            std::string yazar = metinAl("Yazar Adi: ");
            int sayfa = sayiAl("Sayfa Sayisi: ");
            kitapBas = kitapSonaEkle(kitapBas, id, ad, yazar, sayfa);
            break;
        }
        case 3: {
            int hedefID = sayiAl("Oncesine eklenecek Hedef Kitap ID: ");
            int id = sayiAl("Yeni Kitap ID: ");
            std::string ad = metinAl("Yeni Kitap Adi: ");
            std::string yazar = metinAl("Yeni Yazar Adi: ");
            int sayfa = sayiAl("Yeni Sayfa Sayisi: ");
            kitapBas = kitapArayaEkleOncesine(kitapBas, hedefID, id, ad, yazar, sayfa);
            break;
        }
        case 4: {
            int id = sayiAl("Silinecek Kitap ID: ");
            kitapBas = kitapSilID(kitapBas, id);
            break;
        }
        case 5:
            kitaplariBastanSonaListele(kitapBas);
            break;
        case 6:
            kitaplariSondanBasaListele(kitapBas);
            break;
        case 7: {
            int esik = sayiAl("Sayfa esik degeri: ");
            katalogAnaliziYap(kitapBas, esik);
            break;
        }
        case 8: {
            duyuruTamTurYazdir(duyuruBas);
            int ekle = sayiAl("\nYeni duyuru eklemek ister misiniz? (1: Evet, 0: Hayir): ");
            if (ekle == 1) {
                std::string baslik = metinAl("Duyuru Basligi/Metni: ");
                duyuruSayac++;
                duyuruBas = duyuruEkleDairesel(duyuruBas, duyuruSayac, baslik);
                duyuruTamTurYazdir(duyuruBas);
            }
            break;
        }
        case 9:
            kataloguDosyayaYaz(kitapBas, dosyaAdi);
            dosyadanOkuVeGoster(dosyaAdi);
            break;
        case 0:
            std::cout << "Ana menuye donuluyor...\n";
            break;
        default:
            std::cout << "[!] Gecersiz secim! 0-9 arasinda bir deger girin.\n";
            break;
        }
    } while (altSecim != 0);
}

} // namespace

// ============================================================================
// ANA PROGRAM GIRISI, MENU YONLENDIRME VE BELLEK TEMIZLIGI
// ============================================================================
int main() {
    // Modul 1 veri yapilari ve baslangic duyurusu
    KitapNode* kitapBas = nullptr;
    DuyuruNode* duyuruBas = nullptr;
    int duyuruSayac = 1;
    duyuruBas = duyuruEkleDairesel(duyuruBas, duyuruSayac, "Yeni donem kitap katalogu acildi.");

    // Modul 2 (Yigin ve Kuyruk) veri yapilarinin baslatilmasi ve ornek veriler
    YiginDugum* yiginTop = nullptr;
    Kuyruk kuyruk;
    yiginBaslat(yiginTop);
    kuyrukBaslat(kuyruk);
    modul2OrnekVeriYukle(yiginTop, kuyruk);

    // Modul 3 icin paylasilan katalog yapisi
    KitapKatalog paylasilanKatalog{nullptr, nullptr};

    // Ana menu dongusu
    int secim = -1;
    do {
        std::cout << "\n======================================================\n";
        std::cout << "         KUTUPHANE VE KAMPUS YONETIM SISTEMI         \n";
        std::cout << "======================================================\n";
        std::cout << "1. Modul 1 - Bagli Listeler ve Dosya Islemleri\n";
        std::cout << "2. Modul 2 - Yigin (Stack) ve Kuyruk (Queue)\n";
        std::cout << "3. Modul 3 - Siralama ve Arama Algoritmalari\n";
        std::cout << "4. Modul 4 - Kampus Rotalari (Graf / BFS / DFS / Dijkstra)\n";
        std::cout << "0. Cikis\n";

        secim = anaSecimAl();

        switch (secim) {
        case 1:
            entegreModul1Menu(kitapBas, duyuruBas, duyuruSayac);
            break;
        case 2:
            modul2Menu(yiginTop, kuyruk);
            break;
        case 3:
            if (kitapBas != nullptr) {
                modul3ListesineAktar(kitapBas, paylasilanKatalog);
                modul3Menu(&paylasilanKatalog);
            } else {
                modul3Menu(nullptr);
            }
            break;
        case 4:
            modul4Menu();
            break;
        case 0:
            std::cout << "Program sonlandiriliyor, bellek temizleniyor...\n";
            break;
        default:
            std::cout << "[!] Gecersiz secim! 0-4 arasinda bir deger girin.\n";
            break;
        }
    } while (secim != 0);

    // Program kapanirken dinamik bellek alanlarini serbest birakir
    modul3KatalogTemizle(paylasilanKatalog);
    modul2Temizle(yiginTop, kuyruk);
    duyuruListesiniTemizle(duyuruBas);
    kitapListesiniTemizle(kitapBas);

    return 0;
}
