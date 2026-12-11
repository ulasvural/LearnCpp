#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <stdexcept>

TEST_SUITE("Adim 6 - Temel: Zaman sinifi") {
    TEST_CASE("Varsayilan argumanlar") {
        const Zaman z0;
        CHECK(z0.evrensel() == "00:00:00");
        const Zaman z1{9};
        CHECK(z1.evrensel() == "09:00:00");
        const Zaman z2{9, 5};
        CHECK(z2.evrensel() == "09:05:00");
    }
    TEST_CASE("evrensel ve standart") {
        const Zaman z{13, 5, 9};
        CHECK(z.evrensel() == "13:05:09");
        CHECK(z.standart() == "1:05:09 PM");
        CHECK(z.getSaat() == 13);
        CHECK(z.getDakika() == 5);
        CHECK(z.getSaniye() == 9);
    }
    TEST_CASE("Zincirleme set cagrilari") {
        Zaman z;
        z.setSaat(18).setDakika(30).setSaniye(22);
        CHECK(z.evrensel() == "18:30:22");
    }
    TEST_CASE("Gecersiz yapici istisna firlatir") {
        CHECK_THROWS_AS(Zaman(24, 0, 0), std::invalid_argument);
        CHECK_THROWS_AS(Zaman(0, 60, 0), std::invalid_argument);
        CHECK_THROWS_AS(Zaman(0, 0, -1), std::invalid_argument);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: gece yarisi ve oglen") {
        CHECK(Zaman{0, 0, 0}.standart() == "12:00:00 AM");
        CHECK(Zaman{12, 0, 0}.standart() == "12:00:00 PM");
        CHECK(Zaman{11, 59, 59}.standart() == "11:59:59 AM");
        CHECK(Zaman{23, 59, 59}.standart() == "11:59:59 PM");
    }
    TEST_CASE("Sinir: gecersiz set nesneyi degistirmez") {
        Zaman z{10, 20, 30};
        CHECK_THROWS_AS(z.setSaat(-1), std::invalid_argument);
        CHECK_THROWS_AS(z.setDakika(75), std::invalid_argument);
        CHECK_THROWS_AS(z.setSaniye(60), std::invalid_argument);
        CHECK(z.evrensel() == "10:20:30");
    }
    TEST_CASE("Sinir: zincirin ortasinda hata, oncesi uygulanmis olur") {
        Zaman z;
        CHECK_THROWS_AS(z.setSaat(5).setDakika(99).setSaniye(1), std::invalid_argument);
        CHECK(z.evrensel() == "05:00:00");
    }
    TEST_CASE("Sinir: sinir degerleri gecerli") {
        CHECK_NOTHROW(Zaman(23, 59, 59));
        Zaman z;
        CHECK_NOTHROW(z.setSaat(0).setDakika(59).setSaniye(0));
    }
}
