#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <sstream>
#include <string>

static std::string calistir8(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    sayiAnalizi(in, out);
    return out.str();
}

TEST_SUITE("Adim 8 - Temel: Basamak analizi ve Armstrong sayilari") {
    TEST_CASE("153 Armstrong") {
        CHECK(calistir8("153 0") ==
              "153: basamak 3, toplam 9, ters 351, Armstrong\nArmstrong sayisi: 1\n");
    }
    TEST_CASE("154 Armstrong degil") {
        CHECK(calistir8("154 0") ==
              "154: basamak 3, toplam 10, ters 451, Armstrong degil\nArmstrong sayisi: 0\n");
    }
    TEST_CASE("Birden cok sayi") {
        CHECK(calistir8("9474 12 370 0") ==
              "9474: basamak 4, toplam 24, ters 4749, Armstrong\n"
              "12: basamak 2, toplam 3, ters 21, Armstrong degil\n"
              "370: basamak 3, toplam 10, ters 73, Armstrong\n"
              "Armstrong sayisi: 2\n");
    }
    TEST_CASE("Tek basamakli sayilar Armstrong'dur") {
        CHECK(calistir8("7 0") == "7: basamak 1, toplam 7, ters 7, Armstrong\nArmstrong sayisi: 1\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: hemen 0") {
        CHECK(calistir8("0") == "Armstrong sayisi: 0\n");
    }
    TEST_CASE("Sinir: sondaki sifirlar tersinde kaybolur") {
        CHECK(calistir8("1200 0") ==
              "1200: basamak 4, toplam 3, ters 21, Armstrong degil\nArmstrong sayisi: 0\n");
    }
    TEST_CASE("Sinir: negatif ve buyuk sayilar aralik disi") {
        CHECK(calistir8("-153 1000000 0") ==
              "-153: aralik disi\n1000000: aralik disi\nArmstrong sayisi: 0\n");
    }
    TEST_CASE("Sinir: en buyuk gecerli deger 999999") {
        CHECK(calistir8("999999 0") ==
              "999999: basamak 6, toplam 54, ters 999999, Armstrong degil\nArmstrong sayisi: 0\n");
    }
    TEST_CASE("Sinir: 6 basamakli Armstrong 548834") {
        CHECK(calistir8("548834 0") ==
              "548834: basamak 6, toplam 32, ters 438845, Armstrong\nArmstrong sayisi: 1\n");
    }
    TEST_CASE("Sinir: 1 ve 10") {
        CHECK(calistir8("1 10 0") ==
              "1: basamak 1, toplam 1, ters 1, Armstrong\n"
              "10: basamak 2, toplam 1, ters 1, Armstrong degil\n"
              "Armstrong sayisi: 1\n");
    }
}
