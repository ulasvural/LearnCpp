#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"

TEST_SUITE("Adim 6 - Temel: Isaretcilerle parametre gecirme") {
    TEST_CASE("takasP") {
        int x{3}, y{8};
        takasP(&x, &y);
        CHECK(x == 8);
        CHECK(y == 3);
    }
    TEST_CASE("minMaks") {
        const int d[]{4, -2, 9, 0, 9};
        int k{0}, b{0};
        minMaks(d, 5, &k, &b);
        CHECK(k == -2);
        CHECK(b == 9);
    }
    TEST_CASE("kacTane: tum dizi") {
        const int d[]{1, 2, 1, 3, 1};
        CHECK(kacTane(d, d + 5, 1) == 3);
        CHECK(kacTane(d, d + 5, 3) == 1);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: takasP nullptr ile cokmemeli") {
        int x{5};
        takasP(&x, nullptr);
        takasP(nullptr, &x);
        CHECK(x == 5);
    }
    TEST_CASE("Sinir: takasP ayni degisken") {
        int x{5};
        takasP(&x, &x);
        CHECK(x == 5);
    }
    TEST_CASE("Sinir: minMaks n = 0 ciktilari degistirmez") {
        const int d[]{1};
        int k{111}, b{222};
        minMaks(d, 0, &k, &b);
        CHECK(k == 111);
        CHECK(b == 222);
    }
    TEST_CASE("Sinir: minMaks tek eleman ve tumu negatif") {
        const int d[]{-7, -3, -9};
        int k{0}, b{0};
        minMaks(d, 1, &k, &b);
        CHECK(k == -7);
        CHECK(b == -7);
        minMaks(d, 3, &k, &b);
        CHECK(k == -9);
        CHECK(b == -3);
    }
    TEST_CASE("Sinir: kacTane bos ve alt aralik") {
        const int d[]{1, 2, 1, 3, 1};
        CHECK(kacTane(d, d, 1) == 0);
        CHECK(kacTane(d + 1, d + 4, 1) == 1);
        CHECK(kacTane(d, d + 5, 7) == 0);
    }
}
