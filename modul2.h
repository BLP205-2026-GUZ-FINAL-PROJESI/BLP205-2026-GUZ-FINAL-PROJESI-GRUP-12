// ============================================================================
// HEADER GUARD VE GEREKLI KUTUPHANELER
// Ayni baslik dosyasinin birden fazla kez dahil edilmesini engeller.
// ============================================================================
#ifndef MODUL2_H
#define MODUL2_H

#include <string>

// ============================================================================
// YIGIN (STACK - LIFO) DUGUM YAPISI
// Yapilan islemleri gecmis sirasinda tutan tek yonlu bagli liste dugumu.
// ============================================================================
struct YiginDugum {
    std::string islemAciklamasi;
    YiginDugum* next;
};

// ============================================================================
// KUYRUK (QUEUE - FIFO) DUGUM VE YAPI TANIMLARI
// Odunc kitap bekleyen ogrencileri tutan dugum ve bas/son isaretci yapisi.
// ============================================================================
struct KuyrukDugum {
    std::string ogrenciNo;
    std::string adSoyad;
    std::string talepEdilenKitap;
    KuyrukDugum* next;
};

struct Kuyruk {
    KuyrukDugum* front;
    KuyrukDugum* rear;
};

// ============================================================================
// YIGIN (STACK) FONKSIYON BILDIRIMLERI
// Baslatma, ekleme (push), cikarma (pop), tepe goruntuleme (peek),
// listeleme ve bellek temizleme arayuzu.
// ============================================================================
void yiginBaslat(YiginDugum*& top);
void yiginPush(YiginDugum*& top, const std::string& aciklama);
bool yiginPop(YiginDugum*& top, std::string& cikarilan);
void yiginPeek(const YiginDugum* top);
void yiginListele(const YiginDugum* top);
void yiginTemizle(YiginDugum*& top);

// ============================================================================
// KUYRUK (QUEUE) FONKSIYON BILDIRIMLERI
// Baslatma, kuyruga ekleme (enqueue), kuyruktan cikarma (dequeue),
// listeleme ve bellek temizleme arayuzu.
// ============================================================================
void kuyrukBaslat(Kuyruk& q);
void kuyrukEnqueue(Kuyruk& q, const std::string& ogrenciNo, const std::string& adSoyad, const std::string& kitapAdi);
bool kuyrukDequeue(Kuyruk& q, std::string& cikarilanBilgi);
void kuyrukListele(const Kuyruk& q);
void kuyrukTemizle(Kuyruk& q);

// ============================================================================
// MODUL GENELI YONETIM FONKSIYON BILDIRIMLERI
// Ornek veri yukleme, kullanici menusunu acma ve tum bellegi temizleme.
// ============================================================================
void modul2OrnekVeriYukle(YiginDugum*& top, Kuyruk& q);
void modul2Menu(YiginDugum*& top, Kuyruk& q);
void modul2Temizle(YiginDugum*& top, Kuyruk& q);

#endif
