#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <array>
#include <sstream>
#include <string>
#include <vector>

static std::string grafik(const std::array<int, 11>& f) {
    std::ostringstream out;
    cubukGrafik(f, out);
    return out.str();
}

TEST_SUITE("Adim 7 - Temel: array, cubuk grafik, istisna yakalama") {
    TEST_CASE("frekans: Deitel ornegi") {
        const std::array<int, 11> f{frekans({87, 68, 94, 100, 83, 78, 85, 91, 76, 87})};
        const std::array<int, 11> beklenen{0, 0, 0, 0, 0, 0, 1, 2, 4, 2, 1};
        CHECK(f == beklenen);
    }
    TEST_CASE("cubukGrafik: bicim") {
        const std::array<int, 11> f{0, 0, 0, 0, 0, 0, 1, 2, 4, 2, 1};
        CHECK(grafik(f) ==
              "00-09: \n10-19: \n20-29: \n30-39: \n40-49: \n50-59: \n"
              "60-69: *\n70-79: **\n80-89: ****\n90-99: **\n  100: *\n");
    }
    TEST_CASE("guvenliOku: gecerli indis") {
        const std::vector<int> v{10, 20, 30};
        CHECK(guvenliOku(v, 0, -1) == 10);
        CHECK(guvenliOku(v, 2, -1) == 30);
    }
    TEST_CASE("guvenliOku: gecersiz indis") {
        const std::vector<int> v{10, 20, 30};
        CHECK(guvenliOku(v, 3, -1) == -1);
        CHECK(guvenliOku(v, 1000, 7) == 7);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: frekans bos girdi") {
        const std::array<int, 11> sifir{};
        CHECK(frekans({}) == sifir);
    }
    TEST_CASE("Sinir: frekans 0, 9, 10, 99, 100 sinirlari") {
        const std::array<int, 11> f{frekans({0, 9, 10, 99, 100})};
        const std::array<int, 11> beklenen{2, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1};
        CHECK(f == beklenen);
    }
    TEST_CASE("Sinir: frekans gecersiz notlari saymaz (dizi disina yazmamali)") {
        const std::array<int, 11> f{frekans({-1, 101, 250, -100, 50})};
        const std::array<int, 11> beklenen{0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0};
        CHECK(f == beklenen);
    }
    TEST_CASE("Sinir: cubukGrafik tum gruplar bos") {
        const std::array<int, 11> f{};
        const std::string g{grafik(f)};
        CHECK(g.substr(0, 7) == "00-09: ");
        CHECK(g.substr(g.size() - 8) == "  100: \n");
    }
    TEST_CASE("Sinir: guvenliOku bos vektor") {
        const std::vector<int> bos;
        CHECK(guvenliOku(bos, 0, 99) == 99);
    }
}
