#pragma once
#include <stdexcept>
#include <string>

// Adım 6: Zaman sınıfını tamamlayın. Public arayüz (adlar, parametreler,
// varsayılan argümanlar, const işaretleri, dönüş türleri) değiştirilemez.
// Veri üyelerini private bölüme siz ekleyin. İsterseniz private yardımcı
// fonksiyonlar ekleyebilirsiniz.
class Zaman {
public:
    // Geçersiz bir değer varsa std::invalid_argument fırlatır.
    explicit Zaman(int saat = 0, int dakika = 0, int saniye = 0) {
        // TODO
    }

    // Her set fonksiyonu geçersiz değerde std::invalid_argument fırlatır ve
    // nesneyi DEĞİŞTİRMEZ. Zincirleme çağrı için *this döndürür.
    Zaman& setSaat(int saat) {
        return *this; // TODO
    }
    Zaman& setDakika(int dakika) {
        return *this; // TODO
    }
    Zaman& setSaniye(int saniye) {
        return *this; // TODO
    }

    int getSaat() const { return 0; }    // TODO
    int getDakika() const { return 0; }  // TODO
    int getSaniye() const { return 0; }  // TODO

    // "SS:DD:ss" 24 saatlik, örn. "13:05:09"
    std::string evrensel() const {
        return ""; // TODO
    }

    // 12 saatlik, saat başında sıfır yok: "1:05:09 PM", "12:00:00 AM" (gece yarısı)
    std::string standart() const {
        return ""; // TODO
    }

private:
    // TODO: veri üyeleri
};
