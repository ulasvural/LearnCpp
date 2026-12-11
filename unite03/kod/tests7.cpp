#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"

TEST_SUITE("Adim 7 - Temel: Hesap sinifi") {
    TEST_CASE("Yapici") {
        const Hesap h{"Ayse", 100};
        CHECK(h.getSahip() == "Ayse");
        CHECK(h.getBakiye() == 100);
        CHECK(h.getIslemSayisi() == 0);
    }
    TEST_CASE("Para yatirma") {
        Hesap h{"Ali", 50};
        h.yatir(30);
        CHECK(h.getBakiye() == 80);
        CHECK(h.getIslemSayisi() == 1);
    }
    TEST_CASE("Para cekme") {
        Hesap h{"Ali", 100};
        CHECK(h.cek(40) == 40);
        CHECK(h.getBakiye() == 60);
        CHECK(h.getIslemSayisi() == 1);
    }
    TEST_CASE("Birden cok islem") {
        Hesap h{"Can", 0};
        h.yatir(200);
        h.cek(50);
        h.yatir(10);
        CHECK(h.getBakiye() == 160);
        CHECK(h.getIslemSayisi() == 3);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: negatif baslangic bakiyesi 0 olur") {
        const Hesap h{"Ece", -20};
        CHECK(h.getBakiye() == 0);
    }
    TEST_CASE("Sinir: sifir ve negatif yatirma reddedilir") {
        Hesap h{"Ece", 10};
        h.yatir(0);
        h.yatir(-5);
        CHECK(h.getBakiye() == 10);
        CHECK(h.getIslemSayisi() == 0);
    }
    TEST_CASE("Sinir: bakiyeden fazla cekme reddedilir") {
        Hesap h{"Efe", 30};
        CHECK(h.cek(31) == 0);
        CHECK(h.getBakiye() == 30);
        CHECK(h.getIslemSayisi() == 0);
    }
    TEST_CASE("Sinir: bakiyenin tamami cekilebilir") {
        Hesap h{"Efe", 30};
        CHECK(h.cek(30) == 30);
        CHECK(h.getBakiye() == 0);
    }
    TEST_CASE("Sinir: negatif cekme reddedilir") {
        Hesap h{"Efe", 30};
        CHECK(h.cek(-10) == 0);
        CHECK(h.getBakiye() == 30);
    }
}
