#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <sstream>
#include <string>

static std::string hanoiCikti(int n) {
    std::ostringstream out;
    hanoi(n, 'A', 'C', 'B', out);
    return out.str();
}

static bool pal(const std::string& s) {
    return palindrom(s, 0, static_cast<int>(s.size()) - 1);
}

TEST_SUITE("Adim 8 - Temel: Ozyineleme") {
    TEST_CASE("basamakToplami") {
        CHECK(basamakToplami(4073) == 14);
        CHECK(basamakToplami(7) == 7);
        CHECK(basamakToplami(99999) == 45);
    }
    TEST_CASE("palindrom") {
        CHECK(pal("kek"));
        CHECK(pal("abba"));
        CHECK_FALSE(pal("abca"));
        CHECK_FALSE(pal("ab"));
    }
    TEST_CASE("hanoi: 2 disk") {
        CHECK(hanoiCikti(2) == "1: A -> B\n2: A -> C\n1: B -> C\n");
    }
    TEST_CASE("hanoi: 3 disk") {
        CHECK(hanoiCikti(3) ==
              "1: A -> C\n2: A -> B\n1: C -> B\n3: A -> C\n"
              "1: B -> A\n2: B -> C\n1: A -> C\n");
    }
    TEST_CASE("hamleSayisi") {
        CHECK(hamleSayisi(1) == 1);
        CHECK(hamleSayisi(3) == 7);
        CHECK(hamleSayisi(10) == 1023);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: basamakToplami 0 ve negatif") {
        CHECK(basamakToplami(0) == 0);
        CHECK(basamakToplami(-4073) == 14);
        CHECK(basamakToplami(-5) == 5);
    }
    TEST_CASE("Sinir: palindrom bos ve tek karakter") {
        CHECK(pal(""));
        CHECK(pal("x"));
        CHECK(pal("aa"));
    }
    TEST_CASE("Sinir: palindrom alt aralik") {
        const std::string s{"xabay"};
        CHECK(palindrom(s, 1, 3));
        CHECK_FALSE(palindrom(s, 0, 4));
    }
    TEST_CASE("Sinir: hanoi 0 ve 1 disk") {
        CHECK(hanoiCikti(0) == "");
        CHECK(hanoiCikti(1) == "1: A -> C\n");
    }
    TEST_CASE("Sinir: hanoi 10 disk hamle sayisi ve son hamle") {
        const std::string c{hanoiCikti(10)};
        int satir{0};
        for (char ch : c) {
            if (ch == '\n') { ++satir; }
        }
        CHECK(satir == 1023);
        CHECK(c.substr(c.size() - 10) == "1: B -> C\n");   // n cift: son hamle B -> C
    }
    TEST_CASE("Sinir: hamleSayisi 0, negatif ve 40") {
        CHECK(hamleSayisi(0) == 0);
        CHECK(hamleSayisi(-3) == 0);
        CHECK(hamleSayisi(40) == 1099511627775LL);
    }
}
