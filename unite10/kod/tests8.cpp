#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <sstream>
#include <string>
#include <vector>

using P = Polinom;
using V = std::vector<int>;

TEST_SUITE("Adim 8 - Temel: Polinom") {
    TEST_CASE("Metin bicimi") {
        CHECK(P{V{5, -1, 3}}.metin() == "3x^2 - x + 5");
        CHECK(P{V{0, 2, 0, -1}}.metin() == "-x^3 + 2x");
        CHECK(P{V{-1, 1}}.metin() == "x - 1");
        CHECK(P{V{7}}.metin() == "7");
    }
    TEST_CASE("derece ve []") {
        const P p{V{5, -1, 3}};
        CHECK(p.derece() == 2);
        CHECK(p[0] == 5);
        CHECK(p[2] == 3);
        CHECK(p[10] == 0);
    }
    TEST_CASE("Deger: p(x)") {
        const P p{V{5, -1, 3}};      // 3x^2 - x + 5
        CHECK(p(0) == 5);
        CHECK(p(2) == 15);
        CHECK(p(-1) == 9);
    }
    TEST_CASE("Toplama ve cikarma") {
        const P a{V{1, 2, 3}};
        const P b{V{4, -2}};
        CHECK((a + b).metin() == "3x^2 + 5");
        CHECK((a - b).metin() == "3x^2 + 4x - 3");
    }
    TEST_CASE("Carpma") {
        const P a{V{1, 1}};          // x + 1
        const P b{V{-1, 1}};         // x - 1
        CHECK((a * b).metin() == "x^2 - 1");
        CHECK((a * a).metin() == "x^2 + 2x + 1");
    }
    TEST_CASE("Esitlik ve <<") {
        CHECK(P{V{1, 2, 0, 0}} == P{V{1, 2}});
        CHECK(P{V{1, 2}} != P{V{1, 3}});
        std::ostringstream out;
        out << P{V{0, 0, 1}} << " | " << P{};
        CHECK(out.str() == "x^2 | 0");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: sifir polinomu") {
        const P z;
        CHECK(z.sifirMi());
        CHECK(z.derece() == 0);
        CHECK(z.metin() == "0");
        CHECK(z(123) == 0);
        CHECK(P{V{0, 0, 0}} == z);
        CHECK(P{V{0, 0, 0}}.metin() == "0");
    }
    TEST_CASE("Sinir: birbirini goturen terimler dereceyi dusurur") {
        const P a{V{1, 2, 3}};
        const P b{V{0, 0, 3}};
        const P c{a - b};
        CHECK(c.derece() == 1);
        CHECK(c.metin() == "2x + 1");
        CHECK((a - a).sifirMi());
    }
    TEST_CASE("Sinir: sifirla carpma") {
        CHECK((P{V{1, 2, 3}} * P{}).sifirMi());
        CHECK((P{} * P{V{4}}).metin() == "0");
    }
    TEST_CASE("Sinir: katsayi 1 ve -1, sabit terim 1 ve -1") {
        CHECK(P{V{1, -1}}.metin() == "-x + 1");
        CHECK(P{V{-1, 0, 1}}.metin() == "x^2 - 1");
        CHECK(P{V{1}}.metin() == "1");
        CHECK(P{V{-1}}.metin() == "-1");
        CHECK(P{V{0, -1}}.metin() == "-x");
    }
    TEST_CASE("Sinir: kendi kendine islem") {
        P p{V{1, 1}};
        p *= p;
        CHECK(p.metin() == "x^2 + 2x + 1");
        p -= p;
        CHECK(p.sifirMi());
    }
    TEST_CASE("Sinir: buyuk deger long long") {
        const P p{V{0, 0, 0, 0, 0, 1}};   // x^5
        CHECK(p(100) == 10000000000LL);
    }
}
