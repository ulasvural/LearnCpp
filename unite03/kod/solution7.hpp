#pragma once
#include <string>

// Adım 7: Hesap sınıfını tamamlayın. Adlar ve parametreler değiştirilemez.
class Hesap {
public:
    Hesap(std::string sahip, int baslangicBakiye) {
        // TODO
    }

    void yatir(int miktar) {
        // TODO
    }

    int cek(int miktar) {
        return 0; // TODO: çekilen miktarı döndürün (reddedilirse 0)
    }

    std::string getSahip() const { return ""; }   // TODO
    int getBakiye() const { return 0; }           // TODO
    int getIslemSayisi() const { return 0; }      // TODO

private:
    // TODO: veri üyeleri
};
