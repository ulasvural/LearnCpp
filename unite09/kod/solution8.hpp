#pragma once
#include <stdexcept>
#include <string>

// Adım 8: static üyeler, const üyeler, this ve yıkıcı. Public arayüz değiştirilemez.
// Tutarlar kuruş cinsinden tam sayıdır (long long): 12550 = 125,50 TL.
class BankaHesabi {
public:
    // Her yeni hesaba sırayla numara verilir: ilk hesap 1001, sonraki 1002, ...
    // (Numaralar hesap silinse de tekrar kullanılmaz.) Sahip boşsa std::invalid_argument.
    explicit BankaHesabi(const std::string& sahip) {
        // TODO
    }

    // Yıkıcı: aktif hesap sayısını azaltır.
    ~BankaHesabi() {
        // TODO
    }

    // Hesaplar kopyalanamaz (numaralar tekil olmalı).
    BankaHesabi(const BankaHesabi&) = delete;
    BankaHesabi& operator=(const BankaHesabi&) = delete;

    int getNo() const { return 0; }                  // TODO
    std::string getSahip() const { return ""; }      // TODO
    long long getBakiye() const { return 0; }        // TODO

    // kurus <= 0 ise std::invalid_argument. Zincirleme için *this döndürür.
    BankaHesabi& yatir(long long kurus) {
        return *this; // TODO
    }

    // kurus <= 0 ise std::invalid_argument; bakiyeden büyükse std::runtime_error.
    // Hata durumunda bakiye değişmez.
    BankaHesabi& cek(long long kurus) {
        return *this; // TODO
    }

    // Bu hesaptan hedef hesaba aktarır. hedef bu hesabın kendisiyse std::invalid_argument.
    // Kurallar cek ile aynıdır; hata durumunda iki hesap da değişmez.
    void aktar(BankaHesabi& hedef, long long kurus) {
        // TODO
    }

    // Bakiyeye (bakiye * faizBinde / 1000) kuruş ekler (tam sayı bölmesi, aşağı yuvarlama).
    void faizEkle() {
        // TODO
    }

    // ----- Sınıfın tüm nesneleri için ortak (static) -----
    static int getAktifHesapSayisi() { return 0; }   // TODO
    static int getFaizBinde() { return 0; }          // TODO
    // 0-1000 dışında std::invalid_argument; varsayılan oran 0.
    static void setFaizBinde(int binde) {
        // TODO
    }

private:
    // TODO: static ve static olmayan veri üyeleri.
    // İpucu: static veri üyelerini sınıf içinde "inline static int x{0};" biçiminde tanımlayabilirsiniz.
};
