#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <sstream>
#include <string>

static std::string calistir7(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    basamakAnalizi(in, out);
    return out.str();
}

TEST_SUITE("Adim 7 - Temel: Bes basamakli sayi analizi") {
    TEST_CASE("Temel ornek: 42339") {
        CHECK(calistir7("42339") ==
              "Basamaklar: 4 2 3 3 9\nToplam: 21\nTers: 93324\nEn buyuk basamak: 9\nPalindrom: Hayir\n");
    }
    TEST_CASE("Palindrom: 12321") {
        CHECK(calistir7("12321") ==
              "Basamaklar: 1 2 3 2 1\nToplam: 9\nTers: 12321\nEn buyuk basamak: 3\nPalindrom: Evet\n");
    }
    TEST_CASE("Sondaki sifirlar: 10000") {
        CHECK(calistir7("10000") ==
              "Basamaklar: 1 0 0 0 0\nToplam: 1\nTers: 00001\nEn buyuk basamak: 1\nPalindrom: Hayir\n");
    }
    TEST_CASE("En buyuk basamak basta: 90123") {
        CHECK(calistir7("90123") ==
              "Basamaklar: 9 0 1 2 3\nToplam: 15\nTers: 32109\nEn buyuk basamak: 9\nPalindrom: Hayir\n");
    }
    TEST_CASE("Gecersiz: 4 basamakli") {
        CHECK(calistir7("9999") == "Hata: 5 basamakli pozitif bir sayi girin\n");
    }
    TEST_CASE("Gecersiz: 6 basamakli") {
        CHECK(calistir7("123456") == "Hata: 5 basamakli pozitif bir sayi girin\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: sinir deger 99999") {
        CHECK(calistir7("99999") ==
              "Basamaklar: 9 9 9 9 9\nToplam: 45\nTers: 99999\nEn buyuk basamak: 9\nPalindrom: Evet\n");
    }
    TEST_CASE("Sinir: negatif sayi") {
        CHECK(calistir7("-12321") == "Hata: 5 basamakli pozitif bir sayi girin\n");
    }
    TEST_CASE("Sinir: en buyuk basamak ortada, ilk-son esit ama palindrom degil") {
        CHECK(calistir7("51825") ==
              "Basamaklar: 5 1 8 2 5\nToplam: 21\nTers: 52815\nEn buyuk basamak: 8\nPalindrom: Hayir\n");
    }
}
