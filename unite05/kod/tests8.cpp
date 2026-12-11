#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <sstream>
#include <string>

static std::string calistir8(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    asalAnalizi(in, out);
    return out.str();
}

TEST_SUITE("Adim 8 - Temel: Asal ve mukemmel sayilar") {
    TEST_CASE("1-10") {
        CHECK(calistir8("1 10") ==
              "Asallar: 2 3 5 7\nAsal sayisi: 4\nIkiz asal cifti: 2\nMukemmel: 6\n");
    }
    TEST_CASE("20-30") {
        CHECK(calistir8("20 30") ==
              "Asallar: 23 29\nAsal sayisi: 2\nIkiz asal cifti: 0\nMukemmel: 28\n");
    }
    TEST_CASE("10-20") {
        CHECK(calistir8("10 20") ==
              "Asallar: 11 13 17 19\nAsal sayisi: 4\nIkiz asal cifti: 2\nMukemmel: yok\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: 1-1, hic asal yok") {
        CHECK(calistir8("1 1") ==
              "Asallar: yok\nAsal sayisi: 0\nIkiz asal cifti: 0\nMukemmel: yok\n");
    }
    TEST_CASE("Sinir: tek sayilik aralik, asal") {
        CHECK(calistir8("2 2") ==
              "Asallar: 2\nAsal sayisi: 1\nIkiz asal cifti: 0\nMukemmel: yok\n");
    }
    TEST_CASE("Sinir: tam kare sayilar asal degildir (24-26)") {
        CHECK(calistir8("24 26") ==
              "Asallar: yok\nAsal sayisi: 0\nIkiz asal cifti: 0\nMukemmel: yok\n");
    }
    TEST_CASE("Sinir: 3 ve 2 arasi fark 1; (2,3) ikiz degildir") {
        CHECK(calistir8("2 3") ==
              "Asallar: 2 3\nAsal sayisi: 2\nIkiz asal cifti: 0\nMukemmel: yok\n");
    }
    TEST_CASE("Sinir: gecersiz araliklar") {
        CHECK(calistir8("0 10") == "Gecersiz aralik\n");
        CHECK(calistir8("10 5") == "Gecersiz aralik\n");
        CHECK(calistir8("1 100001") == "Gecersiz aralik\n");
    }
    TEST_CASE("Sinir: genis aralik 1-100000") {
        const std::string c{calistir8("1 100000")};
        CHECK(c.find("Asal sayisi: 9592\n") != std::string::npos);
        CHECK(c.find("Ikiz asal cifti: 1224\n") != std::string::npos);
        CHECK(c.substr(c.find("Mukemmel:")) == "Mukemmel: 6 28 496 8128\n");
    }
}
