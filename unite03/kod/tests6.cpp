#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <sstream>
#include <string>

static std::string yaz(const Ogrenci& o) {
    std::ostringstream out;
    o.yazdir(out);
    return out.str();
}

TEST_SUITE("Adim 6 - Temel: Ogrenci sinifi") {
    TEST_CASE("Yapici ve get fonksiyonlari") {
        const Ogrenci o{"Ayse", 2025013};
        CHECK(o.getAd() == "Ayse");
        CHECK(o.getNumara() == 2025013);
    }
    TEST_CASE("setAd adi degistirir") {
        Ogrenci o{"Ali", 7};
        o.setAd("Veli");
        CHECK(o.getAd() == "Veli");
    }
    TEST_CASE("yazdir: numara bosluk ad") {
        const Ogrenci o{"Ayse", 2025013};
        CHECK(yaz(o) == "2025013 Ayse\n");
    }
    TEST_CASE("Bosluklu ad") {
        const Ogrenci o{"Ayse Yilmaz", 12};
        CHECK(yaz(o) == "12 Ayse Yilmaz\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: negatif numara 0 olur") {
        const Ogrenci o{"Can", -5};
        CHECK(o.getNumara() == 0);
    }
    TEST_CASE("Sinir: bos ad ile setAd eski adi korur") {
        Ogrenci o{"Deniz", 3};
        o.setAd("");
        CHECK(o.getAd() == "Deniz");
    }
    TEST_CASE("Sinir: numara 0 gecerlidir") {
        const Ogrenci o{"Ece", 0};
        CHECK(yaz(o) == "0 Ece\n");
    }
}
