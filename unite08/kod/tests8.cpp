#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <string>

TEST_SUITE("Adim 8 - Temel: C dizeleri") {
    TEST_CASE("uzunluk") {
        CHECK(uzunluk("merhaba") == 7);
        CHECK(uzunluk("C++") == 3);
    }
    TEST_CASE("kopyala") {
        char h[20]{};
        kopyala(h, "deneme");
        CHECK(std::string{h} == "deneme");
    }
    TEST_CASE("birlestir") {
        char h[20]{"Merhaba"};
        birlestir(h, ", dunya");
        CHECK(std::string{h} == "Merhaba, dunya");
    }
    TEST_CASE("karsilastir: isaret") {
        CHECK(karsilastir("elma", "elma") == 0);
        CHECK(karsilastir("armut", "elma") < 0);
        CHECK(karsilastir("kiraz", "elma") > 0);
    }
    TEST_CASE("kelimeSay") {
        CHECK(kelimeSay("bir iki uc") == 3);
        CHECK(kelimeSay("tek") == 1);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: uzunluk bos dize ve nullptr") {
        CHECK(uzunluk("") == 0);
        CHECK(uzunluk(nullptr) == 0);
    }
    TEST_CASE("Sinir: kopyala bos dize ve sonlandirici") {
        char h[5]{'x', 'x', 'x', 'x', 'x'};
        kopyala(h, "");
        CHECK(h[0] == '\0');
        kopyala(h, "abcd");          // tam sigar: 4 harf + '\0'
        CHECK(std::string{h} == "abcd");
    }
    TEST_CASE("Sinir: birlestir bos hedef ve bos kaynak") {
        char h[10]{};
        birlestir(h, "ab");
        CHECK(std::string{h} == "ab");
        birlestir(h, "");
        CHECK(std::string{h} == "ab");
    }
    TEST_CASE("Sinir: karsilastir onek ve buyuk/kucuk harf") {
        CHECK(karsilastir("ab", "abc") < 0);
        CHECK(karsilastir("abc", "ab") > 0);
        CHECK(karsilastir("", "") == 0);
        CHECK(karsilastir("Z", "a") < 0);       // 'Z' (90) < 'a' (97)
    }
    TEST_CASE("Sinir: karsilastir 127 ustu karakterler unsigned") {
        const char a[]{static_cast<char>(200), '\0'};
        CHECK(karsilastir(a, "a") > 0);
    }
    TEST_CASE("Sinir: kelimeSay bosluklar") {
        CHECK(kelimeSay("") == 0);
        CHECK(kelimeSay("     ") == 0);
        CHECK(kelimeSay("  bir   iki  ") == 2);
    }
}
