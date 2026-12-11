#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <sstream>
#include <stdexcept>
#include <string>

static std::string yaz(const Kesir& k) {
    std::ostringstream out;
    out << k;
    return out.str();
}

TEST_SUITE("Adim 6 - Temel: Kesir ve temel operatorler") {
    TEST_CASE("Yapici sadelestirir") {
        const Kesir k{6, 8};
        CHECK(k.getPay() == 3);
        CHECK(k.getPayda() == 4);
    }
    TEST_CASE("Toplama") {
        CHECK(yaz(Kesir{1, 2} + Kesir{1, 3}) == "5/6");
        CHECK(yaz(Kesir{1, 4} + Kesir{1, 4}) == "1/2");
        CHECK(yaz(Kesir{1, 2} + Kesir{1, 2}) == "1");
    }
    TEST_CASE("Esitlik") {
        CHECK(Kesir{2, 4} == Kesir{1, 2});
        CHECK(Kesir{1, 3} != Kesir{1, 2});
        CHECK_FALSE(Kesir{1, 3} == Kesir{2, 3});
    }
    TEST_CASE("Yazdirma ve zincirleme <<") {
        std::ostringstream out;
        out << Kesir{3, 4} << " ve " << Kesir{10, 5};
        CHECK(out.str() == "3/4 ve 2");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: payda 0") {
        CHECK_THROWS_AS(Kesir(1, 0), std::invalid_argument);
    }
    TEST_CASE("Sinir: negatif payda paya tasinir") {
        const Kesir k{2, -4};
        CHECK(k.getPay() == -1);
        CHECK(k.getPayda() == 2);
        CHECK(yaz(Kesir{-3, -6}) == "1/2");
    }
    TEST_CASE("Sinir: sifir her zaman 0/1") {
        const Kesir k{0, -7};
        CHECK(k.getPay() == 0);
        CHECK(k.getPayda() == 1);
        CHECK(yaz(k) == "0");
        CHECK(Kesir{0, 5} == Kesir{});
    }
    TEST_CASE("Sinir: varsayilan argumanlar ve tam sayidan donusum") {
        CHECK(yaz(Kesir{}) == "0");
        CHECK(yaz(Kesir{7}) == "7");
        CHECK(yaz(Kesir{1, 2} + 1) == "3/2");    // 1 -> Kesir{1}
    }
    TEST_CASE("Sinir: negatif sonuc") {
        CHECK(yaz(Kesir{1, 3} + Kesir{-1, 2}) == "-1/6");
    }
}
