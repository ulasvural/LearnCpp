#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <sstream>
#include <string>

static std::string calistir7(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    harfNotlari(in, out);
    return out.str();
}

static std::string beklenen(int a, int b, int c, int d, int f, int g, const std::string& enCok) {
    std::ostringstream s;
    s << "A: " << a << "\nB: " << b << "\nC: " << c << "\nD: " << d << "\nF: " << f
      << "\nGecersiz: " << g << "\nEn cok: " << enCok << '\n';
    return s.str();
}

TEST_SUITE("Adim 7 - Temel: Harf notu sayimi") {
    TEST_CASE("Karisik notlar") {
        CHECK(calistir7("95 82 71 64 30 88") == beklenen(1, 2, 1, 1, 1, 0, "B"));
    }
    TEST_CASE("Satir satir girdi") {
        CHECK(calistir7("90\n91\n50\n") == beklenen(2, 0, 0, 0, 1, 0, "A"));
    }
    TEST_CASE("Gecersiz notlar atlanir") {
        CHECK(calistir7("-1 75 101 250 79") == beklenen(0, 0, 2, 0, 0, 3, "C"));
    }
    TEST_CASE("En cok F") {
        CHECK(calistir7("10 20 30 95") == beklenen(1, 0, 0, 0, 3, 0, "F"));
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: bos girdi") {
        CHECK(calistir7("") == beklenen(0, 0, 0, 0, 0, 0, "yok"));
    }
    TEST_CASE("Sinir: yalnizca gecersiz") {
        CHECK(calistir7("-5 101") == beklenen(0, 0, 0, 0, 0, 2, "yok"));
    }
    TEST_CASE("Sinir: 100 bir A'dir") {
        CHECK(calistir7("100") == beklenen(1, 0, 0, 0, 0, 0, "A"));
    }
    TEST_CASE("Sinir: sinir degerleri 0 59 60 69 70 79 80 89 90") {
        CHECK(calistir7("0 59 60 69 70 79 80 89 90") == beklenen(1, 2, 2, 2, 2, 0, "B"));
    }
    TEST_CASE("Sinir: esitlikte alfabetik once gelen") {
        CHECK(calistir7("65 85 66 86") == beklenen(0, 2, 0, 2, 0, 0, "B"));
    }
}
