#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"

TEST_SUITE("Adim 6 - Temel: asalMi, ebob, ekok") {
    TEST_CASE("asalMi: kucuk asallar") {
        CHECK(asalMi(2));
        CHECK(asalMi(3));
        CHECK(asalMi(13));
        CHECK(asalMi(97));
    }
    TEST_CASE("asalMi: bilesik sayilar") {
        CHECK_FALSE(asalMi(4));
        CHECK_FALSE(asalMi(15));
        CHECK_FALSE(asalMi(91));
    }
    TEST_CASE("ebob: ornekler") {
        CHECK(ebob(12, 18) == 6);
        CHECK(ebob(17, 5) == 1);
        CHECK(ebob(100, 75) == 25);
    }
    TEST_CASE("ekok: ornekler") {
        CHECK(ekok(4, 6) == 12);
        CHECK(ekok(7, 3) == 21);
        CHECK(ekok(12, 18) == 36);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: asalMi 0, 1 ve negatif") {
        CHECK_FALSE(asalMi(0));
        CHECK_FALSE(asalMi(1));
        CHECK_FALSE(asalMi(-7));
    }
    TEST_CASE("Sinir: asalMi tam kareler ve buyuk asal") {
        CHECK_FALSE(asalMi(49));
        CHECK_FALSE(asalMi(10201));     // 101 * 101
        CHECK(asalMi(2147483647));      // en buyuk int; bolen * bolen tasmamali
    }
    TEST_CASE("Sinir: ebob sifir ve negatif") {
        CHECK(ebob(0, 9) == 9);
        CHECK(ebob(9, 0) == 9);
        CHECK(ebob(0, 0) == 0);
        CHECK(ebob(-12, 18) == 6);
        CHECK(ebob(-12, -18) == 6);
    }
    TEST_CASE("Sinir: ekok sifir ve negatif") {
        CHECK(ekok(0, 5) == 0);
        CHECK(ekok(-4, 6) == 12);
    }
    TEST_CASE("Sinir: ekok buyuk degerler (once bol, sonra carp)") {
        CHECK(ekok(60000, 50000) == 300000);    // 60000 * 50000 int'e sigmaz
    }
}
