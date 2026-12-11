#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <sstream>
#include <string>

static std::string calistir6(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    hesapMakinesi(in, out);
    return out.str();
}

TEST_SUITE("Adim 6 - Temel: Dort islem hesap makinesi") {
    TEST_CASE("Temel ornek: 17 5") {
        CHECK(calistir6("17 5") ==
              "Toplam: 22\nFark: 12\nCarpim: 85\nBolum: 3\nKalan: 2\nKarsilastirma: 17 > 5\n");
    }
    TEST_CASE("Ikinci sayi buyuk: 4 9") {
        CHECK(calistir6("4 9") ==
              "Toplam: 13\nFark: -5\nCarpim: 36\nBolum: 0\nKalan: 4\nKarsilastirma: 4 < 9\n");
    }
    TEST_CASE("Esit sayilar: 6 6") {
        CHECK(calistir6("6 6") ==
              "Toplam: 12\nFark: 0\nCarpim: 36\nBolum: 1\nKalan: 0\nKarsilastirma: 6 == 6\n");
    }
    TEST_CASE("Sifira bolme: 8 0") {
        CHECK(calistir6("8 0") ==
              "Toplam: 8\nFark: 8\nCarpim: 0\nBolum: tanimsiz\nKalan: tanimsiz\nKarsilastirma: 8 > 0\n");
    }
    TEST_CASE("Girdi satir sonlu: 20\\n3\\n") {
        CHECK(calistir6("20\n3\n") ==
              "Toplam: 23\nFark: 17\nCarpim: 60\nBolum: 6\nKalan: 2\nKarsilastirma: 20 > 3\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: negatif bolme (sifira dogru kesme)") {
        CHECK(calistir6("-7 2") ==
              "Toplam: -5\nFark: -9\nCarpim: -14\nBolum: -3\nKalan: -1\nKarsilastirma: -7 < 2\n");
    }
    TEST_CASE("Sinir: negatif sayi ve sifir bolen") {
        CHECK(calistir6("-3 0") ==
              "Toplam: -3\nFark: -3\nCarpim: 0\nBolum: tanimsiz\nKalan: tanimsiz\nKarsilastirma: -3 < 0\n");
    }
}
