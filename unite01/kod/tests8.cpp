#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <sstream>
#include <string>
#include <vector>

static std::string cikti() {
    std::ostringstream out;
    calistir(out);
    return out.str();
}

static std::vector<std::string> satirlar(const std::string& s) {
    std::vector<std::string> v;
    std::string satir;
    std::istringstream in{s};
    while (std::getline(in, satir)) { v.push_back(satir); }
    return v;
}

TEST_SUITE("Adim 8 - Temel: Bellek birimleri tablosu") {
    TEST_CASE("Tablo harfi harfine dogru") {
        CHECK(cikti() ==
              "+--------+---------------+\n"
              "| Birim  | Bayt          |\n"
              "+--------+---------------+\n"
              "| 1 KB   | 1024          |\n"
              "| 1 MB   | 1048576       |\n"
              "| 1 GB   | 1073741824    |\n"
              "| 1 TB   | 1099511627776 |\n"
              "+--------+---------------+\n");
    }
    TEST_CASE("Baslik satiri") {
        CHECK(satirlar(cikti()).at(1) == "| Birim  | Bayt          |");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: 8 satir") {
        CHECK(satirlar(cikti()).size() == 8);
    }
    TEST_CASE("Sinir: tum satirlar ayni uzunlukta (26 karakter)") {
        for (const auto& s : satirlar(cikti())) {
            CHECK(s.size() == 26);
        }
    }
    TEST_CASE("Sinir: cizgi satirlari ayni") {
        const auto v{satirlar(cikti())};
        REQUIRE(v.size() == 8);
        CHECK(v.at(0) == v.at(2));
        CHECK(v.at(0) == v.at(7));
    }
    TEST_CASE("Sinir: her satir | veya + ile baslar ve biter") {
        for (const auto& s : satirlar(cikti())) {
            REQUIRE(!s.empty());
            CHECK((s.front() == '|' || s.front() == '+'));
            CHECK((s.back() == '|' || s.back() == '+'));
        }
    }
}
