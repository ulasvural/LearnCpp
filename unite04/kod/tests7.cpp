#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <sstream>
#include <string>

static std::string calistir7(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    sinavSonuclari(in, out);
    return out.str();
}

TEST_SUITE("Adim 7 - Temel: Sinav sonuclari") {
    TEST_CASE("Bes gecerli not") {
        CHECK(calistir7("5  90 45 70 30 100") ==
              "Gecerli: 5\nGecersiz: 0\nGecen: 3\nKalan: 2\nEn yuksek: 100\nEn dusuk: 30\nOrtalama: 67.00\n");
    }
    TEST_CASE("Gecersiz notlar sayilir ama hesaba katilmaz") {
        CHECK(calistir7("4  60 -5 101 75") ==
              "Gecerli: 2\nGecersiz: 2\nGecen: 2\nKalan: 0\nEn yuksek: 75\nEn dusuk: 60\nOrtalama: 67.50\n");
    }
    TEST_CASE("Kesirli ortalama") {
        CHECK(calistir7("3  50 51 52") ==
              "Gecerli: 3\nGecersiz: 0\nGecen: 3\nKalan: 0\nEn yuksek: 52\nEn dusuk: 50\nOrtalama: 51.00\n");
    }
    TEST_CASE("Herkes kalir") {
        CHECK(calistir7("3  10 20 49") ==
              "Gecerli: 3\nGecersiz: 0\nGecen: 0\nKalan: 3\nEn yuksek: 49\nEn dusuk: 10\nOrtalama: 26.33\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: n = 0") {
        CHECK(calistir7("0") == "Gecerli: 0\nGecersiz: 0\nGecerli not yok\n");
    }
    TEST_CASE("Sinir: n negatif") {
        CHECK(calistir7("-3") == "Gecerli: 0\nGecersiz: 0\nGecerli not yok\n");
    }
    TEST_CASE("Sinir: tum notlar gecersiz") {
        CHECK(calistir7("2  -1 150") == "Gecerli: 0\nGecersiz: 2\nGecerli not yok\n");
    }
    TEST_CASE("Sinir: 0, 50 ve 100 gecerli; 50 gecer") {
        CHECK(calistir7("3  0 50 100") ==
              "Gecerli: 3\nGecersiz: 0\nGecen: 2\nKalan: 1\nEn yuksek: 100\nEn dusuk: 0\nOrtalama: 50.00\n");
    }
    TEST_CASE("Sinir: ilk not gecersizken en dusuk 0 kalmamali") {
        CHECK(calistir7("3  -7 80 90") ==
              "Gecerli: 2\nGecersiz: 1\nGecen: 2\nKalan: 0\nEn yuksek: 90\nEn dusuk: 80\nOrtalama: 85.00\n");
    }
    TEST_CASE("Sinir: n kadar okunur, fazlasi okunmaz") {
        CHECK(calistir7("1  70 10 10") ==
              "Gecerli: 1\nGecersiz: 0\nGecen: 1\nKalan: 0\nEn yuksek: 70\nEn dusuk: 70\nOrtalama: 70.00\n");
    }
}
