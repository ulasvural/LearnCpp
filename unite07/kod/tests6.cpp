#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <vector>

TEST_SUITE("Adim 6 - Temel: vector ile istatistik") {
    TEST_CASE("toplam") {
        CHECK(toplam({3, 5, 9}) == 17);
        CHECK(toplam({-2, 2}) == 0);
    }
    TEST_CASE("ortalama") {
        CHECK(ortalama({3, 4}) == doctest::Approx(3.5));
        CHECK(ortalama({70, 80, 95}) == doctest::Approx(81.6667).epsilon(0.0001));
    }
    TEST_CASE("enBuyukIndis") {
        CHECK(enBuyukIndis({4, 9, 2}) == 1);
        CHECK(enBuyukIndis({10, 3}) == 0);
        CHECK(enBuyukIndis({1, 2, 30}) == 2);
    }
    TEST_CASE("esikUstu") {
        CHECK(esikUstu({5, 50, 7, 70}, 10) == std::vector<int>{50, 70});
        CHECK(esikUstu({1, 2, 3}, 0) == std::vector<int>{1, 2, 3});
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: bos vektor") {
        const std::vector<int> bos;
        CHECK(toplam(bos) == 0);
        CHECK(ortalama(bos) == doctest::Approx(0.0));
        CHECK(enBuyukIndis(bos) == -1);
        CHECK(esikUstu(bos, 0).empty());
    }
    TEST_CASE("Sinir: tek eleman") {
        CHECK(toplam({42}) == 42);
        CHECK(enBuyukIndis({42}) == 0);
    }
    TEST_CASE("Sinir: hepsi negatif (en buyuk 0 ile baslatilmamali)") {
        CHECK(enBuyukIndis({-8, -3, -5}) == 1);
        CHECK(ortalama({-1, -2}) == doctest::Approx(-1.5));
    }
    TEST_CASE("Sinir: esit en buyuklerde ilk indis") {
        CHECK(enBuyukIndis({7, 9, 9, 1}) == 1);
    }
    TEST_CASE("Sinir: esikUstu esite esit olanlari almaz, girdiyi degistirmez") {
        const std::vector<int> v{10, 11, 10, 12};
        CHECK(esikUstu(v, 10) == std::vector<int>{11, 12});
        CHECK(v == std::vector<int>{10, 11, 10, 12});
        CHECK(esikUstu(v, 100).empty());
    }
}
