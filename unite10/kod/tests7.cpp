#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <sstream>
#include <stdexcept>
#include <string>

static std::string yaz(const Kesir& k) {
    std::ostringstream out;
    out << k;
    return out.str();
}

TEST_SUITE("Adim 7 - Temel: Tam Kesir turu") {
    TEST_CASE("Dort islem") {
        const Kesir a{1, 2};
        const Kesir b{1, 3};
        CHECK(yaz(a + b) == "5/6");
        CHECK(yaz(a - b) == "1/6");
        CHECK(yaz(a * b) == "1/6");
        CHECK(yaz(a / b) == "3/2");
    }
    TEST_CASE("Bilesik atama ve zincir") {
        Kesir k{1, 4};
        k += Kesir{1, 4};
        CHECK(yaz(k) == "1/2");
        k *= 4;
        CHECK(yaz(k) == "2");
        (k -= 1) /= Kesir{1, 3};
        CHECK(yaz(k) == "3");
    }
    TEST_CASE("Uye olmayan operator: soldaki int donusturulur") {
        CHECK(yaz(1 + Kesir{1, 2}) == "3/2");
        CHECK(yaz(2 * Kesir{3, 4}) == "3/2");
        CHECK(yaz(1 - Kesir{1, 3}) == "2/3");
    }
    TEST_CASE("Karsilastirma") {
        CHECK(Kesir{1, 3} < Kesir{1, 2});
        CHECK(Kesir{2, 3} > Kesir{1, 2});
        CHECK(Kesir{2, 4} <= Kesir{1, 2});
        CHECK(Kesir{-1, 2} < Kesir{0});
        CHECK(Kesir{3, 4} >= Kesir{-3, 4});
        CHECK(Kesir{2, 4} == Kesir{1, 2});
        CHECK(Kesir{1, 4} != Kesir{1, 2});
    }
    TEST_CASE("Tekli eksi, onek ve sonek ++") {
        Kesir k{1, 2};
        CHECK(yaz(-k) == "-1/2");
        CHECK(yaz(++k) == "3/2");
        CHECK(yaz(k++) == "3/2");
        CHECK(yaz(k) == "5/2");
    }
    TEST_CASE("double donusumu") {
        CHECK(static_cast<double>(Kesir{1, 4}) == doctest::Approx(0.25));
        CHECK(static_cast<double>(Kesir{-7, 2}) == doctest::Approx(-3.5));
    }
    TEST_CASE("Akistan okuma") {
        std::istringstream in{"3/4 -2/6 5"};
        Kesir a, b, c;
        in >> a >> b >> c;
        CHECK(yaz(a) == "3/4");
        CHECK(yaz(b) == "-1/3");
        CHECK(yaz(c) == "5");
        CHECK_FALSE(in.fail());
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: sifira bolme, nesne degismez") {
        Kesir k{1, 2};
        CHECK_THROWS_AS(k /= Kesir{0}, std::domain_error);
        CHECK(yaz(k) == "1/2");
        CHECK_THROWS_AS((Kesir{3} / Kesir(0, 5)), std::domain_error);
    }
    TEST_CASE("Sinir: negatif kesirle bolme payda isaretini duzeltir") {
        CHECK(yaz(Kesir{1, 2} / Kesir{-1, 4}) == "-2");
        const Kesir k{Kesir{1, 3} / Kesir{-2, 5}};
        CHECK(k.getPayda() > 0);
        CHECK(yaz(k) == "-5/6");
    }
    TEST_CASE("Sinir: sonuc sifir") {
        const Kesir k{Kesir{1, 3} - Kesir{2, 6}};
        CHECK(k.getPay() == 0);
        CHECK(k.getPayda() == 1);
        CHECK(yaz(Kesir{5, 7} * 0) == "0");
    }
    TEST_CASE("Sinir: karsilastirma buyuk degerlerde tasmamali") {
        CHECK(Kesir{2000000000, 2000000001 - 2} < Kesir{1999999998, 1999999997});
    }
    TEST_CASE("Sinir: hatali okuma k'yi degistirmez") {
        Kesir k{7, 9};
        std::istringstream in1{"3/0"};
        in1 >> k;
        CHECK(in1.fail());
        CHECK(yaz(k) == "7/9");
        std::istringstream in2{"abc"};
        in2 >> k;
        CHECK(in2.fail());
        CHECK(yaz(k) == "7/9");
        std::istringstream in3{"4/x"};
        in3 >> k;
        CHECK(in3.fail());
        CHECK(yaz(k) == "7/9");
    }
    TEST_CASE("Sinir: x = x islemleri") {
        Kesir k{2, 3};
        k += k;
        CHECK(yaz(k) == "4/3");
        k /= k;
        CHECK(yaz(k) == "1");
    }
}
