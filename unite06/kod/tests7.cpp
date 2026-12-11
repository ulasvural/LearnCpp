#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <string>

TEST_SUITE("Adim 7 - Temel: Referanslar, varsayilan arguman, asiri yukleme, sablon") {
    TEST_CASE("takas") {
        int x{3}, y{8};
        takas(x, y);
        CHECK(x == 8);
        CHECK(y == 3);
    }
    TEST_CASE("sirala: karisik sira") {
        int a{9}, b{2}, c{5};
        sirala(a, b, c);
        CHECK(a == 2);
        CHECK(b == 5);
        CHECK(c == 9);
    }
    TEST_CASE("kuvvet: varsayilan arguman ve acik us") {
        CHECK(kuvvet(5) == 25);
        CHECK(kuvvet(2, 10) == 1024);
        CHECK(kuvvet(-3, 3) == -27);
    }
    TEST_CASE("ortalama: iki ve uc arguman") {
        CHECK(ortalama(3, 4) == doctest::Approx(3.5));
        CHECK(ortalama(1, 2, 4) == doctest::Approx(7.0 / 3.0));
    }
    TEST_CASE("enBuyuk: int, double, char, string") {
        CHECK(enBuyuk(3, 9, 4) == 9);
        CHECK(enBuyuk(2.5, -1.0, 2.25) == doctest::Approx(2.5));
        CHECK(enBuyuk('k', 'z', 'a') == 'z');
        CHECK(enBuyuk(std::string{"elma"}, std::string{"armut"}, std::string{"kiraz"}) == "kiraz");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: sirala tum permutasyonlar") {
        const int p[6][3]{{1, 2, 3}, {1, 3, 2}, {2, 1, 3}, {2, 3, 1}, {3, 1, 2}, {3, 2, 1}};
        for (const auto& s : p) {
            int a{s[0]}, b{s[1]}, c{s[2]};
            sirala(a, b, c);
            CHECK(a == 1);
            CHECK(b == 2);
            CHECK(c == 3);
        }
    }
    TEST_CASE("Sinir: sirala esit degerler ve negatifler") {
        int a{4}, b{-1}, c{4};
        sirala(a, b, c);
        CHECK(a == -1);
        CHECK(b == 4);
        CHECK(c == 4);
    }
    TEST_CASE("Sinir: kuvvet us 0, negatif us, buyuk sonuc") {
        CHECK(kuvvet(7, 0) == 1);
        CHECK(kuvvet(0, 0) == 1);
        CHECK(kuvvet(2, -1) == 0);
        CHECK(kuvvet(10, 12) == 1000000000000LL);
    }
    TEST_CASE("Sinir: ortalama tam sayi bolmesine dusmemeli") {
        CHECK(ortalama(1, 2) == doctest::Approx(1.5));
        CHECK(ortalama(-1, -2) == doctest::Approx(-1.5));
        CHECK(ortalama(1, 1, 2) == doctest::Approx(4.0 / 3.0));
    }
    TEST_CASE("Sinir: enBuyuk en buyuk ilk veya son sirada, esitler") {
        CHECK(enBuyuk(10, 1, 2) == 10);
        CHECK(enBuyuk(1, 2, 10) == 10);
        CHECK(enBuyuk(-5, -5, -5) == -5);
    }
}
