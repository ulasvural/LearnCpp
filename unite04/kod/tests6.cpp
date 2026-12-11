#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <sstream>
#include <string>

static std::string calistir6(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    notOrtalamasi(in, out);
    return out.str();
}

TEST_SUITE("Adim 6 - Temel: Gozcu degerle not ortalamasi") {
    TEST_CASE("Uc not") {
        CHECK(calistir6("70 80 95 -1") == "Adet: 3\nToplam: 245\nOrtalama: 81.67\n");
    }
    TEST_CASE("Tam sayi ortalama") {
        CHECK(calistir6("50 70 -1") == "Adet: 2\nToplam: 120\nOrtalama: 60.00\n");
    }
    TEST_CASE("Tek not") {
        CHECK(calistir6("88 -1") == "Adet: 1\nToplam: 88\nOrtalama: 88.00\n");
    }
    TEST_CASE("Satir satir girdi") {
        CHECK(calistir6("10\n20\n-1\n") == "Adet: 2\nToplam: 30\nOrtalama: 15.00\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: hic not yok") {
        CHECK(calistir6("-1") == "Not girilmedi\n");
    }
    TEST_CASE("Sinir: tam sayi bolmesi tuzagi (7/2 = 3.50 olmali)") {
        CHECK(calistir6("3 4 -1") == "Adet: 2\nToplam: 7\nOrtalama: 3.50\n");
    }
    TEST_CASE("Sinir: 0 notu gecerlidir") {
        CHECK(calistir6("0 0 1 -1") == "Adet: 3\nToplam: 1\nOrtalama: 0.33\n");
    }
    TEST_CASE("Sinir: gozcuden sonraki degerler okunmaz") {
        CHECK(calistir6("40 -1 100 100") == "Adet: 1\nToplam: 40\nOrtalama: 40.00\n");
    }
}
