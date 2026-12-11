#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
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

TEST_SUITE("Adim 7 - Temel: Hatali programi duzelt") {
    TEST_CASE("Cikti harfi harfine dogru") {
        CHECK(cikti() == "Veri hiyerarsisi (kucukten buyuge):\n1. Bit\n2. Karakter\n3. Alan\n"
                         "4. Kayit\n5. Dosya\n6. Veritabani\n");
    }
    TEST_CASE("Baslik satiri") {
        CHECK(satirlar(cikti()).at(0) == "Veri hiyerarsisi (kucukten buyuge):");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: 7 satir") {
        CHECK(satirlar(cikti()).size() == 7);
    }
    TEST_CASE("Sinir: Karakter satirinda fazladan karakter yok") {
        CHECK(satirlar(cikti()).at(2) == "2. Karakter");
    }
    TEST_CASE("Sinir: son satir Veritabani") {
        CHECK(satirlar(cikti()).back() == "6. Veritabani");
    }
}
