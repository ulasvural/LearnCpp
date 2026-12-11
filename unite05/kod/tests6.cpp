#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <sstream>
#include <string>

static std::string calistir6(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    carpimTablosu(in, out);
    return out.str();
}

TEST_SUITE("Adim 6 - Temel: Carpim tablosu") {
    TEST_CASE("n = 3") {
        CHECK(calistir6("3") ==
              "   1   2   3\n"
              "   2   4   6\n"
              "   3   6   9\n");
    }
    TEST_CASE("n = 1") {
        CHECK(calistir6("1") == "   1\n");
    }
    TEST_CASE("n = 4 son satir") {
        const std::string c{calistir6("4")};
        CHECK(c.substr(c.size() - 17) == "   4   8  12  16\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: n = 12, 12 satir ve son deger 144") {
        const std::string c{calistir6("12")};
        CHECK(c.size() == 12u * (12u * 4u + 1u));
        CHECK(c.substr(c.size() - 5) == " 144\n");
    }
    TEST_CASE("Sinir: n = 0") {
        CHECK(calistir6("0") == "Gecersiz boyut\n");
    }
    TEST_CASE("Sinir: n = 13") {
        CHECK(calistir6("13") == "Gecersiz boyut\n");
    }
    TEST_CASE("Sinir: negatif n") {
        CHECK(calistir6("-5") == "Gecersiz boyut\n");
    }
}
