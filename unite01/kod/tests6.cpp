#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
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

TEST_SUITE("Adim 6 - Temel: Ilk program") {
    TEST_CASE("Cikti harfi harfine dogru") {
        CHECK(cikti() == "Merhaba, C++!\nBu benim ilk programim.\nDerle, calistir, test et.\n");
    }
    TEST_CASE("Ilk satir") {
        CHECK(satirlar(cikti()).at(0) == "Merhaba, C++!");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: tam olarak 3 satir") {
        CHECK(satirlar(cikti()).size() == 3);
    }
    TEST_CASE("Sinir: cikti yeni satirla biter") {
        const std::string s{cikti()};
        REQUIRE(!s.empty());
        CHECK(s.back() == '\n');
    }
    TEST_CASE("Sinir: satir sonunda bosluk yok") {
        for (const auto& s : satirlar(cikti())) {
            CHECK((s.empty() || s.back() != ' '));
        }
    }
}
