#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <stdexcept>

TEST_SUITE("Adim 7 - Temel: Tarih ve Calisan (bilesim)") {
    TEST_CASE("Tarih: yaz ve get") {
        const Tarih t{5, 3, 2024};
        CHECK(t.yaz() == "05.03.2024");
        CHECK(t.getGun() == 5);
        CHECK(t.getAy() == 3);
        CHECK(t.getYil() == 2024);
    }
    TEST_CASE("Tarih: oncedirMi") {
        CHECK(Tarih{1, 1, 2020}.oncedirMi(Tarih{2, 1, 2020}));
        CHECK(Tarih{31, 12, 2019}.oncedirMi(Tarih{1, 1, 2020}));
        CHECK_FALSE(Tarih{1, 2, 2020}.oncedirMi(Tarih{31, 1, 2020}));
    }
    TEST_CASE("Tarih: gecersiz tarihler") {
        CHECK_THROWS_AS(Tarih(31, 4, 2023), std::invalid_argument);
        CHECK_THROWS_AS(Tarih(1, 13, 2023), std::invalid_argument);
        CHECK_THROWS_AS(Tarih(0, 1, 2023), std::invalid_argument);
    }
    TEST_CASE("Calisan: bilgi ve yas") {
        const Calisan c{"Ayse", Tarih{5, 3, 1990}, Tarih{1, 9, 2015}};
        CHECK(c.getAd() == "Ayse");
        CHECK(c.bilgi() == "Ad: Ayse, Dogum: 05.03.1990, Ise giris: 01.09.2015");
        CHECK(c.yas(Tarih{11, 12, 2026}) == 36);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: artik yil kurallari") {
        CHECK(Tarih::artikYil(2024));
        CHECK_FALSE(Tarih::artikYil(2023));
        CHECK_FALSE(Tarih::artikYil(1900));
        CHECK(Tarih::artikYil(2000));
    }
    TEST_CASE("Sinir: 29 Subat") {
        CHECK_NOTHROW(Tarih(29, 2, 2024));
        CHECK_NOTHROW(Tarih(29, 2, 2000));
        CHECK_THROWS_AS(Tarih(29, 2, 2023), std::invalid_argument);
        CHECK_THROWS_AS(Tarih(29, 2, 1900), std::invalid_argument);
    }
    TEST_CASE("Sinir: yil sinirlari ve yaz bicimi") {
        CHECK(Tarih{1, 1, 1}.yaz() == "01.01.0001");
        CHECK_NOTHROW(Tarih(31, 12, 9999));
        CHECK_THROWS_AS(Tarih(1, 1, 0), std::invalid_argument);
        CHECK_THROWS_AS(Tarih(1, 1, 10000), std::invalid_argument);
    }
    TEST_CASE("Sinir: ayni tarih oncedir degildir") {
        CHECK_FALSE(Tarih{7, 7, 2007}.oncedirMi(Tarih{7, 7, 2007}));
    }
    TEST_CASE("Sinir: yas dogum gunu oncesi, gunu ve dogumdan once") {
        const Calisan c{"Can", Tarih{15, 6, 2000}, Tarih{15, 6, 2000}};
        CHECK(c.yas(Tarih{14, 6, 2020}) == 19);
        CHECK(c.yas(Tarih{15, 6, 2020}) == 20);
        CHECK(c.yas(Tarih{1, 1, 1999}) == 0);
    }
    TEST_CASE("Sinir: gecersiz calisan") {
        CHECK_THROWS_AS(Calisan("", Tarih{1, 1, 1990}, Tarih{1, 1, 2010}), std::invalid_argument);
        CHECK_THROWS_AS(Calisan("Ali", Tarih{1, 1, 1990}, Tarih{31, 12, 1989}), std::invalid_argument);
    }
}
