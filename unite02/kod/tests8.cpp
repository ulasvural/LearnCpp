#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <sstream>
#include <string>

static std::string calistir8(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    zamanFarki(in, out);
    return out.str();
}

TEST_SUITE("Adim 8 - Temel: Iki zaman arasindaki fark") {
    TEST_CASE("Temel ornek: ayni gun") {
        CHECK(calistir8("9 5 3 17 30 0") ==
              "Baslangic: 09:05:03\nBitis: 17:30:00\nFark: 08:24:57\n"
              "Toplam saniye: 30297\nGun degisti: Hayir\n");
    }
    TEST_CASE("Gece yarisi gecisi") {
        CHECK(calistir8("23 0 0 1 30 0") ==
              "Baslangic: 23:00:00\nBitis: 01:30:00\nFark: 02:30:00\n"
              "Toplam saniye: 9000\nGun degisti: Evet\n");
    }
    TEST_CASE("Esit zamanlar") {
        CHECK(calistir8("12 0 0 12 0 0") ==
              "Baslangic: 12:00:00\nBitis: 12:00:00\nFark: 00:00:00\n"
              "Toplam saniye: 0\nGun degisti: Hayir\n");
    }
    TEST_CASE("Tek basamakli degerler sifirla doldurulur") {
        CHECK(calistir8("0 0 1 0 1 0") ==
              "Baslangic: 00:00:01\nBitis: 00:01:00\nFark: 00:00:59\n"
              "Toplam saniye: 59\nGun degisti: Hayir\n");
    }
    TEST_CASE("Gecersiz 1. zaman: saat 24") {
        CHECK(calistir8("24 0 0 1 0 0") == "Hata: 1. zaman gecersiz\n");
    }
    TEST_CASE("Gecersiz 2. zaman: dakika 60") {
        CHECK(calistir8("10 0 0 10 60 0") == "Hata: 2. zaman gecersiz\n");
    }
    TEST_CASE("Ikisi de gecersizse ilki raporlanir") {
        CHECK(calistir8("-1 0 0 10 0 99") == "Hata: 1. zaman gecersiz\n");
    }
    TEST_CASE("Gun sonuna bir saniye") {
        CHECK(calistir8("0 0 1 0 0 0") ==
              "Baslangic: 00:00:01\nBitis: 00:00:00\nFark: 23:59:59\n"
              "Toplam saniye: 86399\nGun degisti: Evet\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: sinir degerler 23:59:59") {
        CHECK(calistir8("0 0 0 23 59 59") ==
              "Baslangic: 00:00:00\nBitis: 23:59:59\nFark: 23:59:59\n"
              "Toplam saniye: 86399\nGun degisti: Hayir\n");
    }
    TEST_CASE("Sinir: negatif saniye") {
        CHECK(calistir8("10 0 -5 11 0 0") == "Hata: 1. zaman gecersiz\n");
    }
    TEST_CASE("Sinir: sadece 2. zamanin saati gecersiz") {
        CHECK(calistir8("10 0 0 -1 0 0") == "Hata: 2. zaman gecersiz\n");
    }
    TEST_CASE("Sinir: borclanmali cikarma") {
        CHECK(calistir8("10 59 59 11 0 1") ==
              "Baslangic: 10:59:59\nBitis: 11:00:01\nFark: 00:00:02\n"
              "Toplam saniye: 2\nGun degisti: Hayir\n");
    }
}
