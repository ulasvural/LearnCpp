#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"

TEST_SUITE("Adim 7 - Temel: Isaretci aritmetigi") {
    TEST_CASE("tersCevir: tek sayida eleman") {
        int d[]{1, 2, 3, 4, 5};
        tersCevir(d, d + 5);
        CHECK(d[0] == 5);
        CHECK(d[1] == 4);
        CHECK(d[2] == 3);
        CHECK(d[3] == 2);
        CHECK(d[4] == 1);
    }
    TEST_CASE("tersCevir: cift sayida eleman") {
        int d[]{1, 2, 3, 4};
        tersCevir(d, d + 4);
        CHECK(d[0] == 4);
        CHECK(d[1] == 3);
        CHECK(d[2] == 2);
        CHECK(d[3] == 1);
    }
    TEST_CASE("bul: bulunan ve bulunmayan") {
        const int d[]{7, 3, 9, 3};
        CHECK(bul(d, d + 4, 3) == d + 1);
        CHECK(bul(d, d + 4, 5) == d + 4);
        CHECK(bul(d, d + 4, 3) - d == 1);
    }
    TEST_CASE("enBuyukP: adres dondurur, degistirilebilir") {
        int d[]{4, 11, 2, 11};
        int* p{enBuyukP(d, 4)};
        REQUIRE(p != nullptr);
        CHECK(p == d + 1);
        *p = 0;
        CHECK(d[1] == 0);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: tersCevir bos ve tek eleman") {
        int d[]{42};
        tersCevir(d, d);
        CHECK(d[0] == 42);
        tersCevir(d, d + 1);
        CHECK(d[0] == 42);
    }
    TEST_CASE("Sinir: tersCevir alt aralik, disariya dokunmaz") {
        int d[]{1, 2, 3, 4, 5, 6};
        tersCevir(d + 1, d + 5);
        CHECK(d[0] == 1);
        CHECK(d[1] == 5);
        CHECK(d[4] == 2);
        CHECK(d[5] == 6);
    }
    TEST_CASE("Sinir: bul bos aralik ve ilk/son eleman") {
        const int d[]{8, 1, 6};
        CHECK(bul(d, d, 8) == d);
        CHECK(bul(d, d + 3, 8) == d);
        CHECK(bul(d, d + 3, 6) == d + 2);
    }
    TEST_CASE("Sinir: enBuyukP n = 0") {
        int d[]{1};
        CHECK(enBuyukP(d, 0) == nullptr);
    }
    TEST_CASE("Sinir: enBuyukP tum negatif ve son eleman en buyuk") {
        int d[]{-5, -9, -1};
        CHECK(enBuyukP(d, 3) == d + 2);
    }
}
