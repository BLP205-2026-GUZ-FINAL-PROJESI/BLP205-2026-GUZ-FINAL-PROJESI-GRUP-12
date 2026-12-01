// ============================================================================
// Dosya: modul3.h
// Modul 3 Baslik Dosyasi: Siralama ve Arama Veri Yapilari ve Prototipleri
// ============================================================================

#ifndef MODUL3_H
#define MODUL3_H

#include <string>

// ============================================================================
// Paylasilan Kitap ve Cift Yonlu Bagli Liste Yapilari
// ============================================================================

#ifndef MODUL1_KITAP_TANIMLI
#define MODUL1_KITAP_TANIMLI

struct Kitap {
    int id;
    std::string ad;
    std::string yazar;
    int sayfaSayisi;
};

struct KitapDugum {
    Kitap veri;
    KitapDugum* prev;
    KitapDugum* next;
};

struct KitapKatalog {
    KitapDugum* head;
    KitapDugum* tail;
};

#endif

// ============================================================================
// Siralama ve Ikili Arama Sonuc Yapilari
// ============================================================================

struct BubbleSonuc {
    long long karsilastirmaSayisi;
    long long takasSayisi;
};

struct InsertionSonuc {
    long long karsilastirmaSayisi;
    long long kaydirmaSayisi;
};

struct QuickSonuc {
    long long karsilastirmaSayisi;
    long long takasSayisi;
};

struct BinaryAramaSonuc {
    bool bulundu;
    int indeks;
    int adimSayisi;
    Kitap kitap;
};

// ============================================================================
// Dizi Aktarim, Kopyalama ve Listeleme Fonksiyonlari
// ============================================================================

Kitap* modul3KatalogDiziyeAktar(const KitapKatalog& katalog, int& boyut);
Kitap* modul3DiziKopyala(const Kitap* kaynak, int boyut);
void modul3DiziYazdir(const Kitap* dizi, int boyut, const std::string& baslik);

// ============================================================================
// Siralama ve Ikili Arama Fonksiyonlari
// ============================================================================

BubbleSonuc modul3BubbleSortSayfa(Kitap* dizi, int boyut);
InsertionSonuc modul3InsertionSortSayfa(Kitap* dizi, int boyut);
QuickSonuc modul3QuickSortId(Kitap* dizi, int boyut);
BinaryAramaSonuc modul3BinarySearchId(const Kitap* siraliDizi, int boyut, int arananId);

// ============================================================================
// Ornek Veri, Bellek Temizleme ve Menu Fonksiyonlari
// ============================================================================

void modul3OrnekKatalogYukle(KitapKatalog& katalog);
void modul3KatalogTemizle(KitapKatalog& katalog);
void modul3Menu(const KitapKatalog* disKatalog = nullptr);

#endif
