#pragma once
#include <stdexcept>
#include <string>

// Adım 7: Bileşim (composition). Tarih ve Calisan sınıflarını tamamlayın.
// Public arayüz değiştirilemez; veri üyelerini ve private yardımcıları siz ekleyin.

class Tarih {
public:
    // Geçersiz tarihte std::invalid_argument fırlatır.
    // Yıl 1-9999, ay 1-12, gün o ayın gün sayısına göre (artık yıllar dahil).
    Tarih(int gun, int ay, int yil) {
        // TODO
    }

    int getGun() const { return 0; }  // TODO
    int getAy() const { return 0; }   // TODO
    int getYil() const { return 0; }  // TODO

    // "GG.AA.YYYY", örn. "05.03.2024"
    std::string yaz() const {
        return ""; // TODO
    }

    // Bu tarih diğerinden kesinlikle önceyse true.
    bool oncedirMi(const Tarih& diger) const {
        return false; // TODO
    }

    // Artık yıl: 4'e bölünüp 100'e bölünmeyen veya 400'e bölünen.
    static bool artikYil(int yil) {
        return false; // TODO
    }

private:
    // TODO
};

class Calisan {
public:
    // Ad boşsa veya işe giriş tarihi doğum tarihinden önceyse
    // std::invalid_argument fırlatır. Tarih nesneleri ÜYE BAŞLATICI LİSTESİNDE başlatılmalı.
    Calisan(const std::string& ad, const Tarih& dogum, const Tarih& iseGiris) 
        : dogum{dogum}, iseGiris{iseGiris} {   // Tarih'in varsayılan yapıcısı yok!
        // TODO
    }

    std::string getAd() const { return ""; }  // TODO

    // verilen tarihteki tam yaş (doğum günü gelmemişse bir eksik). bugun doğumdan önceyse 0.
    int yas(const Tarih& bugun) const {
        return 0; // TODO
    }

    // "Ad: Ayse, Dogum: 05.03.1990, Ise giris: 01.09.2015"
    std::string bilgi() const {
        return ""; // TODO
    }

private:
    std::string ad;
    Tarih dogum;      // bileşim: Calisan "bir Tarih'e sahiptir"
    Tarih iseGiris;
};
