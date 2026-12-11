#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <vector>

using V = std::vector<int>;

TEST_SUITE("Adim 8 - Temel: Iki boyutlu vector") {
    TEST_CASE("dikdortgenMi") {
        CHECK(dikdortgenMi({{1, 2}, {3, 4}, {5, 6}}));
        CHECK_FALSE(dikdortgenMi({{1, 2}, {3}}));
    }
    TEST_CASE("devrik: 2 x 3") {
        CHECK(devrik({{1, 2, 3}, {4, 5, 6}}) == Matris{{1, 4}, {2, 5}, {3, 6}});
    }
    TEST_CASE("sarmal: 3 x 3") {
        CHECK(sarmal({{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}) == V{1, 2, 3, 6, 9, 8, 7, 4, 5});
    }
    TEST_CASE("sarmal: 3 x 4") {
        CHECK(sarmal({{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}}) ==
              V{1, 2, 3, 4, 8, 12, 11, 10, 9, 5, 6, 7});
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: bos matris") {
        CHECK(dikdortgenMi({}));
        CHECK(devrik({}).empty());
        CHECK(sarmal({}).empty());
    }
    TEST_CASE("Sinir: tek satir ve tek sutun") {
        CHECK(sarmal({{1, 2, 3}}) == V{1, 2, 3});
        CHECK(sarmal({{1}, {2}, {3}}) == V{1, 2, 3});
        CHECK(devrik({{1, 2, 3}}) == Matris{{1}, {2}, {3}});
    }
    TEST_CASE("Sinir: 1 x 1") {
        CHECK(sarmal({{7}}) == V{7});
        CHECK(devrik({{7}}) == Matris{{7}});
    }
    TEST_CASE("Sinir: 4 x 2 ve 2 x 4 (tekrar veya eksik eleman olmamali)") {
        CHECK(sarmal({{1, 2}, {3, 4}, {5, 6}, {7, 8}}) == V{1, 2, 4, 6, 8, 7, 5, 3});
        CHECK(sarmal({{1, 2, 3, 4}, {5, 6, 7, 8}}) == V{1, 2, 3, 4, 8, 7, 6, 5});
    }
    TEST_CASE("Sinir: devrigin devrigi kendisidir") {
        const Matris m{{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
        CHECK(devrik(devrik(m)) == m);
    }
    TEST_CASE("Sinir: satirlari bos matris") {
        CHECK(dikdortgenMi({{}, {}}));
        CHECK(sarmal({{}, {}}).empty());
    }
}
