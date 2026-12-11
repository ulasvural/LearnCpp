#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <stdexcept>

// Not: Bu dosyadaki testler SIRAYLA çalışır ve static sayaçlar testler arasında
// paylaşılır. Bu yüzden testler sayılardaki FARKLARI kontrol eder.

TEST_SUITE("Adim 8 - Temel: BankaHesabi") {
    TEST_CASE("Numaralar 1001'den baslar ve artar") {
        const BankaHesabi a{"Ali"};
        const BankaHesabi b{"Ayse"};
        CHECK(a.getNo() == 1001);
        CHECK(b.getNo() == 1002);
        CHECK(a.getSahip() == "Ali");
        CHECK(a.getBakiye() == 0);
    }
    TEST_CASE("Aktif hesap sayisi: yapici artirir, yikici azaltir") {
        const int once{BankaHesabi::getAktifHesapSayisi()};
        {
            BankaHesabi x{"X"};
            BankaHesabi y{"Y"};
            CHECK(BankaHesabi::getAktifHesapSayisi() == once + 2);
        }   // x ve y burada yok olur
        CHECK(BankaHesabi::getAktifHesapSayisi() == once);
    }
    TEST_CASE("Zincirleme yatir / cek") {
        BankaHesabi h{"Can"};
        h.yatir(10000).yatir(2550).cek(550);
        CHECK(h.getBakiye() == 12000);
    }
    TEST_CASE("Aktarim") {
        BankaHesabi a{"A"};
        BankaHesabi b{"B"};
        a.yatir(5000);
        a.aktar(b, 1500);
        CHECK(a.getBakiye() == 3500);
        CHECK(b.getBakiye() == 1500);
    }
    TEST_CASE("Faiz: tum hesaplar icin ortak oran") {
        BankaHesabi a{"A"};
        BankaHesabi b{"B"};
        a.yatir(10000);
        b.yatir(2000);
        BankaHesabi::setFaizBinde(50);      // %5
        a.faizEkle();
        b.faizEkle();
        CHECK(a.getBakiye() == 10500);
        CHECK(b.getBakiye() == 2100);
        BankaHesabi::setFaizBinde(0);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: gecersiz tutarlar, bakiye degismez") {
        BankaHesabi h{"D"};
        h.yatir(1000);
        CHECK_THROWS_AS(h.yatir(0), std::invalid_argument);
        CHECK_THROWS_AS(h.yatir(-5), std::invalid_argument);
        CHECK_THROWS_AS(h.cek(0), std::invalid_argument);
        CHECK_THROWS_AS(h.cek(1001), std::runtime_error);
        CHECK(h.getBakiye() == 1000);
        CHECK_NOTHROW(h.cek(1000));
        CHECK(h.getBakiye() == 0);
    }
    TEST_CASE("Sinir: basarisiz aktarimda iki hesap da degismez") {
        BankaHesabi a{"A"};
        BankaHesabi b{"B"};
        a.yatir(100);
        CHECK_THROWS_AS(a.aktar(b, 101), std::runtime_error);
        CHECK_THROWS_AS(a.aktar(b, -1), std::invalid_argument);
        CHECK(a.getBakiye() == 100);
        CHECK(b.getBakiye() == 0);
    }
    TEST_CASE("Sinir: kendine aktarim") {
        BankaHesabi a{"A"};
        a.yatir(100);
        CHECK_THROWS_AS(a.aktar(a, 50), std::invalid_argument);
        CHECK(a.getBakiye() == 100);
    }
    TEST_CASE("Sinir: bos sahip numara ve sayaci tuketmez") {
        const int onceSayi{BankaHesabi::getAktifHesapSayisi()};
        int sonrakiBeklenen{0};
        {
            const BankaHesabi once{"Once"};
            sonrakiBeklenen = once.getNo() + 1;
        }
        CHECK_THROWS_AS(BankaHesabi(""), std::invalid_argument);
        CHECK(BankaHesabi::getAktifHesapSayisi() == onceSayi);
        const BankaHesabi sonra{"Sonra"};
        CHECK(sonra.getNo() == sonrakiBeklenen);
    }
    TEST_CASE("Sinir: faiz orani sinirlari ve asagi yuvarlama") {
        CHECK_THROWS_AS(BankaHesabi::setFaizBinde(-1), std::invalid_argument);
        CHECK_THROWS_AS(BankaHesabi::setFaizBinde(1001), std::invalid_argument);
        CHECK(BankaHesabi::getFaizBinde() == 0);
        BankaHesabi h{"F"};
        h.yatir(999);
        BankaHesabi::setFaizBinde(1);       // binde 1: 999 * 1 / 1000 = 0
        h.faizEkle();
        CHECK(h.getBakiye() == 999);
        BankaHesabi::setFaizBinde(1000);    // %100
        h.faizEkle();
        CHECK(h.getBakiye() == 1998);
        BankaHesabi::setFaizBinde(0);
    }
    TEST_CASE("Sinir: buyuk bakiye (long long)") {
        BankaHesabi h{"Zengin"};
        h.yatir(5000000000LL);              // 50 milyon TL, int'e sigmaz
        CHECK(h.getBakiye() == 5000000000LL);
    }
}
