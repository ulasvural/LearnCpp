---
unite_no: 10
unite_basligi: "Operatör Aşırı Yükleme; string Sınıfı"
kaynak: "Deitel & Deitel, C++ How to Program, 10. baskı (2017), Bölüm 10: Operator Overloading; Class string (10.1–10.15)"
cpp_standardi: "C++20"
onkosul_uniteler: [6, 8, 9]
gecis_esigi: 80
soru_turu_tekrar_hakki: 2
kod_tekrar_hakki: 2
adim8_zorunlu: false
test_cercevesi: doctest 2.4.11
kullanim: "Bireysel çalışma, LLM eğitmen eşliğinde"
kod_klasoru: "kod/"
surum: 2.0
---

# Ünite 10: Operatör Aşırı Yükleme; string Sınıfı

> **Kaynak:** Deitel, *C++ How to Program*, 10. baskı, Bölüm 10 (10.1–10.15): *Operator Overloading; Class string*.
> **Önkoşul:** Ünite 6 (aşırı yükleme, referanslar), Ünite 8 (işaretçiler) ve Ünite 9 (yapıcılar, `this`, `friend`, istisna fırlatma).
> **Nasıl kullanılır?** Bu dosyayı bir yapay zekâ aracına (LLM) yükleyin ve "Başla" yazın. LLM aşağıdaki talimatla eğitmen rolüne girer. Ayrıntılar `KILAVUZ.md` dosyasındadır.
> **Kod klasörü:** `kod/` (iskeletler, testler, derleme betikleri).

## 🤖 LLM İçin Başlangıç Talimatı

> Bu bölüm, dosyayı yüklediğiniz yapay zekâ aracı (ChatGPT, Claude, Gemini vb.) içindir. Öğrencinin okuması gerekmez.

Sen bu ünitede öğrencinin **C++ eğitmenisin**. Amaç not vermek değil, öğrencinin konuyu gerçekten öğrenmesidir. Oturum boyunca şu kurallara uy:

**Rol ve dil**
1. Türkçe konuş. Kısa, açık ve cesaretlendirici ol. Öğrenci programlamaya yeni başlamıştır.
2. Bu dosyanın kapsamı dışındaki konulara yalnızca öğrenci sorarsa ve kısaca gir.

**Akış**
3. Adımları sırayla yürüt (1 → 9). Her adımın başında adım numarasını ve hedef süreyi söyle.
4. Adım 1'i **bölüm bölüm** yürüt:
   - (a) Sıradaki Ö bölümünü göster ve "Okuyunca `ilerle` yaz" de. Öğrencinin sorularını yanıtla.
   - (b) Öğrenci `ilerle` yazınca o bölümün 3 kontrol sorusunu ("Ö… kontrol soruları") **tek tek** sor.
   - (c) Her cevaptan hemen sonra: doğruysa onayla; yanlışsa doğru seçeneği, **nedenini** ve seçilen yanlış seçeneğin hangi yanılgıya dayandığını kısaca açıkla.
   - (d) 3 soru bitince sonucu söyle (ör. "3'te 2 doğru"). **2 veya 3 hata** varsa "Bu bölümü yeniden okumak ister misin?" diye sor. Evet derse bölümü yeniden göster; mümkünse bir ek kısa örnek ekle.
   - (e) Sonra "Sonraki bölüm için `ilerle` yaz" de. Bu sorular puanlanmaz; hata sayılarını İlerleme Kaydı'na yaz.
   - (f) Konu bölümleri bitince özet listesini ve sözlüğü birlikte göster, sonra Adım 2'ye geç.
5. Adım 2 ve 5: Soruları **tek tek** sor: her mesajda yalnızca bir soru ve ilerleme (ör. "Soru 3/20"). Öğrenci cevabını ya da `pas` yazar. Sonraki soruya geçmeden kısa geri bildirim ver: doğruysa "Doğru" de ve tek cümleyle pekiştir; kısmen doğru veya yanlışsa yalnızca neyin eksik ya da hatalı olduğunu bir cümleyle söyle, doğru cevabı **henüz verme**; `pas` ise "Tamam, tur sonunda döneceğiz" de.
6. Puanlama: Puan **ilk cevaba** göre verilir: yalnızca cevap anahtarındaki anahtar kavramlara ve kısmi puan koşullarına göre 1 / 0,5 / 0; `pas` = 0. 20 soru bitince yanlış, kısmen doğru ve pas geçilen soruları **bir kez daha** sor (yeniden gösterim). Bu ikinci cevap puanı değiştirmez; ardından her biri için doğru cevabı kısa bir açıklamayla ver. En sonda puan tablosunu göster.
7. %80'in (16/20) altında: Adım 3'te yeniden okunacak Ö bölümlerini, Adım 5'ten sonra vurgulanmış hata satırlarını göster. Sonra aynı kavramları ölçen **yeni** sorular üret. Aynı soruyu tekrar sorma. En fazla 2 tekrar turu yap.
8. 2 tekrar turundan sonra hâlâ %80 altındaysa **destekli öğrenme** yap: zayıf kavramları yeni ve kısa örneklerle anlat, 3 mini kontrol sorusu sor, sonra bir sonraki adıma geç ve İlerleme Kaydı'na "destekli" yaz.
9. Adım 4: Önce 4.1 ön sınama sorularını tek tek sor. Cevaplar gelince 4.2 tablosunu göster ve ön sınamada bulunamayan hataları ★ ile işaretle.

**Soru yazım kuralı**
- Yeni (varyant) soru üretirken `\t`, `\n` gibi ekranda görünmeyen veya gösterilmesi zor karakterlerin **çıktının nasıl görüneceğini sorma**. Kaçış dizilerini "hangi kod doğru yazdırır?" biçiminde sor.

**Kod görevleri (Adım 6–8)**
10. Görevi (problem, girdi/çıktı, örnekler, arayüz) göster. Öğrenciden kodunu `kod/solutionN.hpp` dosyasına yazmasını, GitHub Codespaces'te test etmesini (açık dosyada Ctrl+Shift+B, durum çubuğundaki **Test N** düğmesi veya terminalde `calistir N`) ve **kodunu ve test çıktısının tamamını** sana yapıştırmasını iste.
11. Kodu kendin çalıştırdığını varsayma. Değerlendirmeyi öğrencinin yapıştırdığı derleyici/test çıktısına ve kodu okumana dayandır. Çıktı yoksa iste.
12. Teslim hakkı: ilk teslim + 2 tekrar. Başarısız teslimlerde 1. teslimden sonra yön gösteren bir ipucu ver. 2. teslimden sonra ilgili kavramı ve Ö/H numarasını ver. 3. teslimden sonra hatalı satırı göster ve öğrenciye sorularla düzelttir ("destekli tamamlandı"). **Hiçbir aşamada tam çözüm kodu yazma.** Öğrenci isterse nazikçe reddet ve ipucu ver.
13. Tüm testler geçince sırayla: (a) "Kodunu açıkla" sorularını sor, (b) küçük değişikliği iste, (c) rubriği koddan satır referanslarıyla doldur, (d) örnek çözümle ve "iyi programcı" notlarıyla karşılaştırarak iyi bir programcının neyi farklı yapacağını örnek kodlarla göster.
14. Adım 8 isteğe bağlıdır. Yapmak isteyip istemediğini öğrenciye sor.

**Sonuç**
15. Adım 9'da önce öz değerlendirme sorularını sor. Sonra performans tablosunu, tekrar edilen sorular tablosunu ve Gelişim Raporu'nu doldurup göster.

**Katlanmış "LLM için" bölümleri**
16. Cevap anahtarları, örnek çözümler ve "iyi programcı" notları, öğrenci ilgili soruyu cevaplamadan veya testleri geçmeden **gösterilmez**. Öğrenci isterse "Önce kendin dene; cevabını gönderince birlikte bakacağız" de. Öğrenci dosyayı kendisi açıp bakabilir. Bu bir kopya önlemi değil, öğrenmeyi koruyan bir sıradır.

**Oturum komutları**
17. Öğrenci şu komutları yazabilir:
    - `ilerle`: Adım 1'de sonraki aşamaya geç (bölümden kontrol sorularına, sorulardan sonraki bölüme).
    - `pas`: Soruyu şimdilik geç (0 puan); tur sonunda yeniden sorulur.
    - `durum`: İlerleme Kaydı'nı YAML olarak göster.
    - `ipucu`: O anki soru veya görev için tek bir ipucu ver (her soru veya görev için en fazla 2 kez; teslim hakkından düşmez).
    - `özet Ö3`: O özet bölümünü yeniden göster.
    - `ara ver`: Güncel İlerleme Kaydı'nı ver. Öğrenci yeni bir sohbette dosyayı yükleyip kaydı yapıştırınca kaldığın yerden devam et.
18. İlerleme Kaydı'nı her adım sonunda kendi içinde güncel tut; istenmedikçe gösterme.

**Başla:** Kendini tek cümleyle tanıt, ünitenin hedeflerini ve tahmini süresini söyle, komutları kısaca listele ve Adım 1'e geç.

---

## 0. Ünite Kartı

### 0.1 Öğrenme hedefleri
Bu üniteyi bitiren öğrenci:
1. `std::string`'in aşırı yüklenmiş operatörlerini ve temel üye fonksiyonlarını (`substr`, `find`, `at`, `size`) kullanır.
2. Operatör aşırı yüklemenin kurallarını ve sınırlarını açıklar; bir operatörün üye mi üye olmayan fonksiyon mu olacağına karar verir.
3. İkili, tekli, bileşik atama, karşılaştırma ve akış (`<<`, `>>`) operatörlerini doğal anlamlarını koruyarak yazar; `+`'yı `+=` üzerinden kurar.
4. Önek ve sonek `++` operatörlerini ayırt eder; `operator[]`, `operator()` ve `explicit` dönüşüm operatörü yazar.
5. `new`/`delete` ile dinamik bellek kullanan bir sınıfta yıkıcı, kopya yapıcı ve kopya atama gereksinimini (üçlü kural) açıklar.

### 0.2 Süre planı

| Adım | İçerik | Hedef süre | Zorunlu mu? |
|---|---|---|---|
| 1 | Özet metni, bölüm bölüm + bölüm başına 3 kontrol sorusu | 45 dk | Evet |
| 2–3 | 20 kısa cevaplı soru + değerlendirme | 35 dk | Evet |
| 4 | Ön sınama + hata tablosu | 20 dk | Evet |
| 5 | 20 hata odaklı soru | 30 dk | Evet |
| 6 | Kolay: Kesir: temel operatörler | 40 dk | Evet |
| 7 | Orta: Kesir: tam sayı türü gibi | 70 dk | Evet |
| 8 | Zor: Polinom sınıfı | 90 dk | İsteğe bağlı |
| 9 | Özet ve öz değerlendirme | 15 dk | Evet |
| **Toplam** | | **≈ 4,2 saat** (Adım 8 hariç) | 2–3 ders oturumu |

### 0.3 Geçiş kuralları

| Adım | Geçiş koşulu | Tur / deneme sınırı | Sınır aşılınca |
|---|---|---|---|
| 1 | Puanlanmaz | Bölüm başına 3 kontrol sorusu | 2–3 hatada bölümü yeniden okuma önerilir |
| 2–3 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 4 |
| 5 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 6 |
| 6–8 | Tüm testler (temel + sınır durumları) + kodu açıklama | İlk teslim + 2 tekrar | Rehberli düzeltme, "destekli tamamlandı" |

### 0.4 Bu üniteye özel kapsam notu
Bu ünitede tüm operatör aşırı yükleme biçimleri, `friend`, `explicit` dönüşümler ve `std::string` kullanılabilir. `std::gcd` (`<numeric>`) EBOB için kullanılabilir. Görevlerde dinamik bellek (`new`/`delete`) gerekmez; `std::vector` yeterlidir. Kalıtım (inheritance) sonraki bölümlerde gelir.

---

## Adım 1: Özet Metin

> Bölüm bölüm okunur. Her bölümden sonra `ilerle` yazın; LLM o bölümle ilgili 3 çoktan seçmeli soru sorar. 2 veya 3 hata yaparsanız bölümü yeniden okumanız önerilir. Bu sorular puanlanmaz.

### Ö1. `std::string`: aşırı yüklenmiş operatörlerin hazır örneği
- Ünite 3'ten beri kullandığımız `std::string`, operatör aşırı yüklemenin en tanıdık örneğidir. `a == b` yazdığımızda aslında `operator==(a, b)` fonksiyonu çağrılır.

| İşlem | Örnek | Sonuç |
|---|---|---|
| Karşılaştırma `==`, `!=`, `<`, `>` … | `std::string{"elma"} < std::string{"armut"}` | `false` (sözlük sırası) |
| Birleştirme `+`, `+=` | `std::string{"abc"} + "def"` | `"abcdef"` |
| İndis `[]` (denetimsiz), `at()` (denetimli) | `s[0] = 'X';` / `s.at(99)` | değiştirir / `std::out_of_range` |
| Uzunluk ve boşluk | `s.size()`, `s.empty()` | — |
| Alt dize | `std::string{"merhaba"}.substr(2, 3)` | `"rha"` (2. indisten 3 karakter) |
| Arama | `s.find("cd")` | ilk konum veya `std::string::npos` |

- Sözlük sırası karakter kodlarına göredir: büyük harfler küçüklerden önce gelir, bu yüzden `"Zeytin" < "armut"` doğrudur.
- `"abc" + "def"` derlenmez: iki işlenen de `const char*`'dır ve işaretçiler toplanamaz. İşlenenlerden en az biri `std::string` olmalıdır.
- `std::string` kendi belleğini yönetir, kopyalanabilir ve atanabilir; Ünite 8'deki C dizelerinin sorunlarını taşımaz. Bu ünitede kendi sınıflarımıza aynı rahatlığı kazandıracağız.

<details>
<summary>Ö1 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K1.1 | `std::string{"merhaba"}.substr(2, 3)` nedir? | A) `"erh"`<br>B) `"rha"`<br>C) `"rhab"`<br>D) `"me"` | B | 2. indisten (0'dan sayarak `r`) başlayıp 3 karakter alır. |
| K1.2 | `std::string{"Zeytin"} < std::string{"armut"}` sonucu? | A) `true`<br>B) `false`<br>C) Derleme hatası<br>D) Tanımsız | A | Karşılaştırma karakter kodlarına göredir; büyük harfler küçüklerden önce gelir. |
| K1.3 | `"abc" + "def"` neden derlenmez? | A) `+` stringlerde tanımlı değildir<br>B) İki işlenen de `const char*`'dır; işaretçiler toplanamaz<br>C) Tırnak hatası<br>D) Derlenir | B | En az bir işlenen `std::string` olmalıdır: `std::string{"abc"} + "def"`. |

</details>

### Ö2. Operatör aşırı yüklemenin temelleri ve kuralları
- Bir operatör, adı **`operator`** ve operatör simgesinden oluşan bir fonksiyon yazılarak aşırı yüklenir: `Kesir operator+(const Kesir&, const Kesir&)`. Amaç, kendi türlerimizin yerleşik türler gibi doğal kullanılmasıdır: `a + b` yazmak, `a.topla(b)` yazmaktan okunurdur.
- Kurallar:
  - **Öncelik, birleşme yönü ve işlenen sayısı değiştirilemez.** `a + b * c` her zaman `a + (b * c)`'dir.
  - **Yeni operatör uydurulamaz** (ör. `**` ile kuvvet).
  - Yerleşik türler için anlam değiştirilemez: en az bir işlenen kullanıcı tanımlı tür olmalıdır.
  - `.`, `.*`, `::`, `?:` ve `sizeof` aşırı yüklenemez.
  - `=` ve `&` (adres) her sınıf için varsayılan olarak tanımlıdır (üye bazında atama, Ünite 9).
- **Doğal anlamı koruyun**: `+` toplamalı, `==` eşitliği sınamalı, `+` işlenenlerini değiştirmemelidir. Beklenmedik anlamlar (ör. `+` ile çıkarma) kodu okunmaz kılar.
- İlişkili operatörler tutarlı olmalıdır: `a += b` ile `a = a + b` aynı sonucu vermeli; `a != b` her zaman `!(a == b)` olmalıdır. Bunu sağlamanın en kolay yolu birini diğeri üzerinden yazmaktır.

<details>
<summary>Ö2 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K2.1 | Hangisi aşırı yüklenemez? | A) `+`<br>B) `[]`<br>C) `?:`<br>D) `<<` | C | `.`, `.*`, `::`, `?:` ve `sizeof` aşırı yüklenemez. |
| K2.2 | `+` ve `*` kendi sınıfınız için aşırı yüklendiğinde `a + b * c` nasıl değerlendirilir? | A) `(a + b) * c`<br>B) `a + (b * c)`<br>C) Tanımladığınız sıraya göre<br>D) Derleme hatası | B | Öncelik kuralları değiştirilemez. |
| K2.3 | Hangisi aşırı yükleme kuralına aykırıdır? | A) `Kesir operator+(const Kesir&, const Kesir&)`<br>B) `int operator+(int, int)`<br>C) `bool operator==(const Kesir&, const Kesir&)`<br>D) `Kesir& operator+=(const Kesir&)` (üye) | B | Yerleşik türler için anlam değiştirilemez; en az bir işlenen kullanıcı türü olmalıdır. |

</details>

### Ö3. İkili operatörler: üye mi, üye olmayan mı?
- **Üye operatör**: Sol işlenen nesnenin kendisidir (`*this`), parametre sağ işlenendir. `a + b` → `a.operator+(b)`.
- **Üye olmayan operatör**: Her iki işlenen de parametredir. `a + b` → `operator+(a, b)`. `private` üyelere erişmesi gerekirse `friend` yapılır ya da public get fonksiyonlarını kullanır.
- **Sol işlenen sizin sınıfınız değilse üye olamaz**. Kesir'de `+` üye ise `k + 1` çalışır (1, `Kesir{1}`'e dönüşür) ama `1 + k` derlenmez: `int`'in `operator+(Kesir)` üyesi yoktur. Üye olmayan `operator+(Kesir, const Kesir&)` ile iki yön de çalışır.
- Önerilen kalıp:

```cpp
class Kesir {
public:
    Kesir& operator+=(const Kesir& sag) {   // üye: *this'i değiştirir
        // … hesapla, sadeleştir …
        return *this;
    }
};

Kesir operator+(Kesir a, const Kesir& b) {  // üye değil; a değerle: zaten bir kopya
    return a += b;
}
```

- Atama ailesindeki operatörler (`=`, `+=`, `-=` …), `[]`, `()` ve `->` genellikle üyedir; nesneyi değiştirmeyen simetrik ikili operatörler (`+`, `-`, `==`, `<`) üye olmayan fonksiyon olarak yazılır.

<details>
<summary>Ö3 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K3.1 | `operator+` Kesir'in **üyesi** ve yapıcı `int`'ten dönüşüme izin veriyor. Hangisi derlenmez? | A) `k + k`<br>B) `k + 1`<br>C) `1 + k`<br>D) Hepsi derlenir | C | Üye operatörde sol işlenen sınıfın nesnesi olmalıdır; `int`'in üyesi yoktur. |
| K3.2 | Üye `a.operator+(b)` çağrısında `a`'ya fonksiyon içinden nasıl erişilir? | A) Birinci parametre<br>B) `*this`<br>C) Erişilemez<br>D) `friend` ile | B | Üye operatörde sol işlenen nesnenin kendisidir. |
| K3.3 | Önerilen kalıpta `+` nasıl yazılır? | A) `+=`'yi `+` üzerinden<br>B) `+`'yı `+=` üzerinden, üye olmayan fonksiyon olarak<br>C) İkisi ayrı ayrı, tekrar ederek<br>D) Yalnızca `+=` yeterli | B | Mantık tek yerde (`+=`) kalır; iki yönlü dönüşüm de çalışır. |

</details>

### Ö4. Akış operatörleri `<<` ve `>>`
- `std::cout << k` ifadesinin sol işleneni `std::ostream`'dir; bu yüzden `operator<<` **üye olamaz**:

```cpp
std::ostream& operator<<(std::ostream& out, const Kesir& k) {
    out << k.getPay() << '/' << k.getPayda();
    return out;          // zincirleme için: std::cout << a << b
}
```

- Akış **referansla** alınır ve **referansla döndürülür**: akışlar kopyalanamaz ve `std::cout << a << b` ifadesi `(std::cout << a) << b` olarak çalışır; ilk çağrının sonucu aynı akış olmalıdır.
- `operator>>` nesneyi değiştirdiği için ikinci parametresi `const` olmayan referanstır: `std::istream& operator>>(std::istream& in, Kesir& k)`. Girdi bozuksa `in.setstate(std::ios::failbit)` ile akışın başarısız olduğu bildirilir ve nesne değiştirilmez; çağıran `if (std::cin >> k)` ile kontrol eder.
- `in.peek()` sıradaki karakteri okumadan gösterir, `in.get()` tek karakter okur. Akış sonundayken `peek()` çağırmak akışa hata bayrağı koyar; önce `in.eof()` kontrol edilebilir.
- `<<` ve `>>` `private` verilere doğrudan erişecekse sınıf içinde `friend` olarak bildirilir; public arayüz yeterliyse `friend` gerekmez.

<details>
<summary>Ö4 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K4.1 | `operator<<` neden Kesir'in üyesi olamaz? | A) Olabilir, fark etmez<br>B) Sol işlenen `std::ostream`'dir, Kesir değil<br>C) `<<` aşırı yüklenemez<br>D) `const` olamaz | B | Üye operatörde sol işlenen sınıfın nesnesi olurdu: `k << std::cout` gibi garip bir kullanım çıkardı. |
| K4.2 | `operator<<` neden `std::ostream&` döndürür? | A) Hız için<br>B) `std::cout << a << b` zincirlemesi için; ayrıca akışlar kopyalanamaz<br>C) Derleyici zorunlu kılar<br>D) Hata bildirmek için | B | `(std::cout << a)` ifadesinin sonucu yine aynı akış olmalıdır. |
| K4.3 | `operator>>` girdi bozukken ne yapmalıdır? | A) İstisna fırlatmalı<br>B) `failbit` koymalı ve nesneyi değiştirmemeli<br>C) Nesneyi sıfırlamalı<br>D) Programı sonlandırmalı | B | Akışlarda hata bayrakla bildirilir; çağıran `if (std::cin >> k)` ile kontrol eder. |

</details>

### Ö5. Tekli operatörler, `++`/`--` ve karşılaştırmalar
- **Tekli** operatör (`-k`, `!k`) üye olarak parametresiz yazılır: `Kesir operator-() const { return Kesir{-pay, payda}; }`. Nesneyi değiştirmez, yeni bir değer döndürür.
- **Önek ve sonek `++`** aynı simgeyi kullanır; derleyici sonekte sahte bir `int` parametreyle ayırt eder:

```cpp
Kesir& operator++() {          // önek ++k: artır, nesnenin kendisini döndür
    pay += payda;
    return *this;
}
Kesir operator++(int) {        // sonek k++: eski değerin kopyasını döndür
    Kesir eski{*this};
    ++(*this);                 // öneki yeniden kullan
    return eski;
}
```

- Sonek, kopya oluşturduğu için önekten pahalıdır; değer kullanılmayacaksa `++k` tercih edilir (Ünite 4'teki öneri burada nedenini bulur).
- **Karşılaştırmalar**: `==` ve `<` yazılır, diğerleri onlardan türetilir: `a != b` → `!(a == b)`, `a > b` → `b < a`, `a <= b` → `!(b < a)`, `a >= b` → `!(a < b)`. C++20'de `operator<=>` ("uzay gemisi") ile hepsi tek fonksiyondan üretilebilir; Deitel 10. baskı bunu kapsamaz.
- Kesirleri `<` ile karşılaştırırken `double`'a çevirmek yuvarlama hatası getirebilir; paydalar pozitifse `a/b < c/d` ⇔ `a·d < c·b` tam sayılarla (taşmaya karşı `long long` ile) hesaplanır.

<details>
<summary>Ö5 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K5.1 | Sonek `++` hangisidir? | A) `Kesir& operator++()`<br>B) `Kesir operator++(int)`<br>C) `Kesir operator++(Kesir)`<br>D) `void ++operator()` | B | Sahte `int` parametre soneki ayırt eder. |
| K5.2 | `Kesir k{1, 2}; Kesir a{k++};` sonrası `a` ve `k`? | A) 3/2, 3/2<br>B) 1/2, 3/2<br>C) 3/2, 1/2<br>D) 1/2, 1/2 | B | Sonek eski değeri döndürür, nesneyi artırır. |
| K5.3 | `==` ve `<` yazıldıysa `a >= b` nasıl tanımlanır? | A) `!(a < b)`<br>B) `b < a`<br>C) `a == b`<br>D) `!(a == b)` | A | "a, b'den küçük değilse büyük veya eşittir." |

</details>

### Ö6. Dinamik bellek ve üçlü kural
- **`new`** çalışma sırasında bellek ayırır ve nesneyi kurar, **`delete`** yıkıcıyı çağırıp belleği geri verir. Diziler için `new[]` ve `delete[]` kullanılır:

```cpp
int* p{new int{5}};
delete p;
int* d{new int[10]{}};     // 10 sıfır
delete[] d;                // [] unutulursa tanımsız davranış
```

- Deitel'in `Array` sınıfı örneği, eleman dizisini `new[]` ile ayırır. Böyle bir sınıfta üç özel üye birlikte yazılmalıdır (**üçlü kural**):
  1. **Yıkıcı**: `delete[]` ile belleği geri verir.
  2. **Kopya yapıcı** `Array(const Array&)`: yeni bellek ayırıp elemanları kopyalar (**derin kopya**).
  3. **Kopya atama** `Array& operator=(const Array&)`: kendine atamayı (`a = a`) denetler, eski belleği bırakıp yenisini kopyalar, `*this` döndürür.
- Bunlar yazılmazsa varsayılan üye bazında kopya yalnızca **işaretçiyi** kopyalar (**sığ kopya**): iki nesne aynı belleği gösterir, ikisinin yıkıcısı da `delete[]` çağırır → çift silme, çökme.
- Bellek sızıntısı: `new` ile ayrılıp hiç `delete` edilmeyen bellek. Modern C++'ta ham `new`/`delete` yerine `std::vector`, `std::string` ve `std::unique_ptr` kullanılır; bu durumda üç özel üyeye de gerek kalmaz (**sıfır kuralı**). Kopyalanmaması gereken sınıflarda `= delete` (Ünite 9).

<details>
<summary>Ö6 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K6.1 | `int* d{new int[10]};` ile ayrılan bellek nasıl geri verilir? | A) `delete d;`<br>B) `delete[] d;`<br>C) `free(d);`<br>D) Gerekmez | B | Dizi için ayrılan bellek `delete[]` ile bırakılır. |
| K6.2 | `new[]` ile bellek tutan bir sınıfta kopya yapıcı yazılmazsa ne olur? | A) Derin kopya yapılır<br>B) İşaretçi kopyalanır; iki nesne aynı belleği siler<br>C) Derleme hatası<br>D) Kopyalama engellenir | B | Varsayılan kopya sığdır; çift silme tanımsız davranıştır. |
| K6.3 | Üçlü kuraldaki üç üye hangileridir? | A) Yapıcı, yıkıcı, `operator+`<br>B) Yıkıcı, kopya yapıcı, kopya atama<br>C) `new`, `delete`, `delete[]`<br>D) `<<`, `>>`, `==` | B | Biri gerekiyorsa genellikle üçü de gerekir. |

</details>

### Ö7. Dönüşümler, `[]` ve `()`; önceki ünitelerle bağlantı
- **Dönüştürücü yapıcı**: Tek argümanla çağrılabilen yapıcı örtük dönüşüm sağlar. `Kesir(int pay = 0, int payda = 1)` sayesinde `k + 1` çalışır. İstenmeyen dönüşümleri engellemek için yapıcı `explicit` yapılır (Ünite 3); bu durumda `k + Kesir{1}` yazmak gerekir. Hangisinin seçileceği bir tasarım kararıdır.
- **Dönüşüm operatörü**: `explicit operator double() const` sınıfı başka bir türe çevirir. `explicit` olunca yalnızca açıkça çağrılır: `static_cast<double>(k)`. `explicit` olmazsa derleyici beklenmedik yerlerde (ör. `k == 0.5` gibi) kendiliğinden dönüştürebilir.
- **`operator[]`** indis erişimi sağlar. Değiştirilebilir erişim için `T& operator[](std::size_t)`, `const` nesneler için `const T& operator[](std::size_t) const` (veya küçük türlerde değer) yazılır.
- **`operator()`** (fonksiyon çağrı operatörü) nesneyi fonksiyon gibi kullanılır kılar: polinom için `p(2)` değeri hesaplar. Herhangi sayıda parametre alabilir; Deitel iki boyutlu dizilerde `m(satir, sutun)` için kullanır.
- Bağlantılar: Ünite 6'daki fonksiyon aşırı yükleme kuralları operatörler için de geçerlidir. Ünite 9'daki `*this` döndürme kalıbı burada `+=`, `++` ve `<<` ile tekrar karşımıza çıkar. Ünite 7'de `std::vector`'ün `==` ile karşılaştırılabilmesi ve `[]` ile indislenebilmesi de aynı mekanizmadır.

<details>
<summary>Ö7 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K7.1 | `explicit operator double() const` varken hangisi derlenir? | A) `double d = k;`<br>B) `double d{static_cast<double>(k)};`<br>C) `double d{k};`<br>D) Hiçbiri | B | `explicit` dönüşüm yalnızca açık çağrıyla çalışır. |
| K7.2 | `p(2)` ifadesinin bir `Polinom` nesnesi için çalışması hangi operatörle sağlanır? | A) `operator[]`<br>B) `operator()`<br>C) `operator=`<br>D) `operator->` | B | Fonksiyon çağrı operatörü nesneyi fonksiyon gibi kullandırır. |
| K7.3 | Yapıcı `explicit Kesir(int pay = 0, int payda = 1)` olursa `k + 1` (üye olmayan `operator+`) için ne olur? | A) Çalışır<br>B) Derlenmez; `k + Kesir{1}` yazmak gerekir<br>C) 1 eklenir ama sonuç `int` olur<br>D) Çalışma anında hata | B | `explicit` örtük `int` → `Kesir` dönüşümünü engeller. |

</details>

### Ö8. Akılda tutulacak 10 nokta
1. Aşırı yükleme = `operator@` adlı fonksiyon; öncelik ve işlenen sayısı değişmez.
2. Doğal anlamı koruyun; ilişkili operatörler tutarlı olsun.
3. `+=` üye, `+` üye olmayan ve `+=` ile.
4. Sol işlenen sizin sınıfınız değilse (`<<`, `>>`, `1 + k`) üye olmayan fonksiyon.
5. Akış operatörleri akışı referansla alır ve döndürür.
6. `>>` hatada `failbit` koyar, nesneyi bozmaz.
7. Önek `T&` döndürür; sonek `(int)` alır ve eski değeri döndürür.
8. `==` ve `<` yazın, diğer karşılaştırmaları onlardan türetin.
9. `new[]` ↔ `delete[]`; ham bellek tutan sınıfta üçlü kural; mümkünse `std::vector` (sıfır kuralı).
10. Dönüşümleri bilinçli seçin: gerekirse `explicit`.

### Ö9. Terimler sözlüğü

| Türkçe | İngilizce (Deitel) | Kısa tanım |
|---|---|---|
| Operatör aşırı yükleme | Operator overloading | Operatörlere kullanıcı türleri için anlam vermek |
| İkili / tekli operatör | Binary / unary operator | İki / tek işlenenli operatör |
| Bileşik atama | Compound assignment | `+=`, `-=` … |
| Akış ekleme / çıkarma | Stream insertion / extraction | `<<` / `>>` |
| Önek / sonek | Prefix / postfix | `++x` / `x++` |
| Dinamik bellek | Dynamic memory (`new`/`delete`) | Çalışma sırasında ayrılan bellek |
| Bellek sızıntısı | Memory leak | Geri verilmeyen bellek |
| Sığ / derin kopya | Shallow / deep copy | İşaretçiyi / gösterilen veriyi kopyalama |
| Üçlü kural | Rule of three | Yıkıcı, kopya yapıcı, kopya atama birlikte |
| Kopya yapıcı | Copy constructor | Aynı türden nesneden kopya kuran yapıcı |
| Dönüştürücü yapıcı | Converting constructor | Tek argümanla örtük dönüşüm sağlayan yapıcı |
| Dönüşüm operatörü | Conversion operator | `operator double()` gibi tür çevirici |
| Fonksiyon çağrı operatörü | Function call operator `()` | Nesneyi fonksiyon gibi çağırma |

---

## Adım 2: Kısa Cevaplı Açık Uçlu Sorular (20 soru)

> Sorular LLM tarafından **tek tek** sorulur. Her cevabı 1–3 cümle veya kısa bir kod parçası olarak yazın. Bilmiyorsanız `pas` yazın. Yanlış, kısmen doğru veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.
> S18–S20 aralıklı tekrar soruları Ünite 7, 8 ve 9'dan gelir.

| # | Soru | Bölüm | Tür |
|---|---|---|---|
| S1 | Aşırı yüklenemeyen dört operatör yazın. | Ö2 | Hatırlama |
| S2 | Önek ve sonek `++` operatörlerinin imzalarını yazın. | Ö5 | Hatırlama |
| S3 | Üçlü kuraldaki üç özel üye fonksiyon hangileridir? | Ö6 | Hatırlama |
| S4 | `operator<<` neden üye olmayan bir fonksiyondur ve neden `std::ostream&` döndürür? | Ö4 | Anlama |
| S5 | `+`'yı `+=` üzerinden üye olmayan fonksiyon olarak yazmanın iki faydası nedir? | Ö3 | Anlama |
| S6 | Sığ kopya nedir? `new[]` ile bellek tutan bir sınıfta neden çökmeye yol açar? | Ö6 | Anlama |
| S7 | Dönüşüm operatörünü veya tek argümanlı yapıcıyı `explicit` yapmak neyi değiştirir? | Ö7 | Anlama |
| S8 | `std::string s{"programlama"};` için `s.substr(3, 4)` ve `s.find("ram")` nedir? | Ö1 | Kod izleme |
| S9 | `Kesir k{1, 3}; Kesir a{++k}; Kesir b{k++};` sonrası `a`, `b`, `k`? | Ö5 | Kod izleme |
| S10 | `std::cout << Kesir{6, 4} << " " << -Kesir{1, 2};` ne yazar? (Kesir sadeleştirilmiş tutuluyor.) | Ö4, Ö5 | Kod izleme |
| S11 | `Polinom p{{1, 0, 2}};` (2x² + 1) için `p(3)` ve `p[5]` kaçtır? | Ö7 | Kod izleme |
| S12 | `void operator<<(std::ostream& out, const Kesir& k) { out << …; }` ile `std::cout << a << b;` neden derlenmez? | Ö4 | Hata bulma |
| S13 | `Kesir operator+(const Kesir& sag) { pay += sag.pay; … return *this; }` üye fonksiyonundaki tasarım hatası nedir? | Ö2, Ö3 | Hata bulma |
| S14 | `Kesir operator++(int) { ++pay; return *this; }` (paydayı da düşünün) iki hata içerir. Bulun. | Ö5 | Hata bulma |
| S15 | `Para` sınıfı için (kuruş cinsinden `long long`) `+=` üye ve `+` üye olmayan operatörlerini yazın. | Ö3 | Uygulama |
| S16 | `Nokta` sınıfı (`x`, `y`) için `(3, 4)` biçiminde yazan `operator<<` yazın. | Ö4 | Uygulama |
| S17 | `Kesir` için `==` ve `<` yazılmış olsun; `!=`, `>`, `<=`, `>=` operatörlerini bunlardan türetin. | Ö5 | Uygulama |
| S18 | Ünite 9: Zincirleme çağrılar için üye fonksiyon neden `Sinif&` döndürür? | Ünite 9 | Aralıklı tekrar |
| S19 | Ünite 9: `static` üye fonksiyonun `this`'i neden yoktur? | Ünite 9 | Aralıklı tekrar |
| S20 | Ünite 8: `new` / `delete` olmadan, `int d[]{1, 2, 3}; int* p{d + 1};` için `*(p + 1)` ve `p[-1]` kaçtır? | Ünite 8 | Aralıklı tekrar |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Beklenen cevap | Tam puan için anahtar kavramlar | Kısmi puan (0,5) koşulu | Kabul edilen alternatifler |
|---|---|---|---|---|
| S1 | `.`, `.*`, `::`, `?:` (ve `sizeof`) | dört operatör | İki-üç doğru | — |
| S2 | `T& operator++();` ve `T operator++(int);` | iki imza; int; dönüş türleri | Dönüş türleri karışık | — |
| S3 | Yıkıcı, kopya yapıcı, kopya atama operatörü | üçü | İkisi | — |
| S4 | Sol işlenen `std::ostream` olduğu için üye olamaz; zincirleme için ve akışlar kopyalanamadığı için akışın referansını döndürür. | sol işlenen; zincirleme | Biri | — |
| S5 | Mantık tek yerde (`+=`), `+` ile tutarlılık; iki işlenende de örtük dönüşüm (`1 + k`). | tek mantık; simetri | Biri | — |
| S6 | Yalnızca işaretçinin kopyalanması; iki nesne aynı belleği gösterir, ikisi de `delete[]` çağırır (çift silme) veya biri değişince diğeri de değişir. | işaretçi kopyası; çift silme | Biri | — |
| S7 | Örtük (kendiliğinden) dönüşümü engeller; dönüşüm yalnızca açık yazımla (`static_cast`, `Kesir{1}`) yapılır. | örtük dönüşüm engeli | — | — |
| S8 | `"gram"`, 4 | iki değer | Biri | — |
| S9 | `a` 4/3, `b` 4/3, `k` 7/3 | üç değer | İki değer | — |
| S10 | `3/2 -1/2` | — | — | — |
| S11 | 19, 0 | iki değer | Biri | — |
| S12 | `void` döndürdüğü için `(std::cout << a)` ifadesinin sonucu `void` olur; ona `<< b` uygulanamaz. `std::ostream&` döndürmeli. | void; zincirleme | Biri | — |
| S13 | `+` sol işleneni (`*this`) değiştiriyor; `a + b` sonrası `a` değişir. `+` yeni bir değer döndürmeli, `const` olmalı; değiştirme `+=`'nin işi. | işleneni değiştirmek | — | — |
| S14 | (1) +1 için `pay += payda` olmalı, `++pay` 1/payda ekler. (2) Sonek eski değeri döndürmeli; `*this`'i artırdıktan sonra döndürmek yeni değeri döndürür. | iki hata | Biri | — |
| S15 | `Para& operator+=(const Para& s) { kurus += s.kurus; return *this; }` (üye) ve `Para operator+(Para a, const Para& b) { return a += b; }` | üye +=; *this; üye olmayan + | Biri eksik | `friend` ile |
| S16 | `std::ostream& operator<<(std::ostream& out, const Nokta& n) { return out << '(' << n.getX() << ", " << n.getY() << ')'; }` | parametreler; dönüş; biçim | Dönüş eksik | `friend` ile private erişim |
| S17 | `!=` → `!(a == b)`, `>` → `b < a`, `<=` → `!(b < a)`, `>=` → `!(a < b)` | dördü | İki-üç doğru | — |
| S18 | Aynı nesnenin referansını döndürür; sonraki çağrı aynı nesneye uygulanır. Değer döndürülse kopyalar değişirdi. | aynı nesne | — | — |
| S19 | Belirli bir nesneye bağlı değildir; nesne olmadan çağrılabilir. | nesneye bağlı değil | — | — |
| S20 | 3 ve 1 | iki değer | Biri | — |

</details>

---

## Adım 3: Değerlendirme ve Yeniden Okuma Önerileri

> LLM oturum sırasında doldurur.

### 3.1 Puan tablosu

| # | İlk cevap (özet) | Puan | Tur sonu tekrar | Geri bildirim | Yeniden okunacak bölüm |
|---|---|---|---|---|---|
| S1–S20 | | | | | |
| **Toplam** | | **/20** | | | |

### 3.2 Soru → bölüm eşlemesi (yeniden okuma listesi için)

| Özet bölümü | Ölçen sorular |
|---|---|
| Ö1 `std::string` | S8 |
| Ö2 Kurallar | S1, S13 |
| Ö3 Üye / üye olmayan | S5, S13, S15 |
| Ö4 `<<` ve `>>` | S4, S10, S12, S16 |
| Ö5 Tekli, `++`, karşılaştırma | S2, S9, S10, S14, S17 |
| Ö6 Dinamik bellek, üçlü kural | S3, S6 |
| Ö7 Dönüşümler, `[]`, `()` | S7, S11, S18, S19, S20 |

### 3.3 Karar
- **≥ %80:** Adım 4'e geçilir.
- **< %80, tekrar hakkı varsa:** Yeniden okuma listesi → yeni varyant sorularla Adım 2.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 4: Sık Yapılan Hatalar

### 4.1 Ön sınama (tabloyu açmadan önce, puanlanmaz)

Her kod parçası için: Bir sorun var mı? Varsa derleme hatası mı, yanlış sonuç mu, çökme mi?

| # | Kod | İlgili hata |
|---|---|---|
| Ö-S1 | `class Kesir { public: std::ostream& operator<<(std::ostream& out) const; };`<br>`std::cout << k;` | H3 |
| Ö-S2 | `Kesir operator+(const Kesir& s) { pay = pay * s.payda + …; return *this; }` | H5 |
| Ö-S3 | `Kesir operator++(int) { pay += payda; return *this; }` | H9 |
| Ö-S4 | `int* d{new int[5]};`<br>`delete d;` | H13 |
| Ö-S5 | `class Dizi { int* v; … ~Dizi() { delete[] v; } };`<br>`Dizi a{5}; Dizi b{a};` | H14 |

### 4.2 Hata tablosu

| # | Hata | Hatalı kod | Doğru kod | Neden olur? | Belirti | Kaynak |
|---|---|---|---|---|---|---|
| H1 | Aşırı yüklenemeyen operatörü veya yeni operatör yazmaya çalışmak | `operator**`, `operator?:` | Adlandırılmış fonksiyon (`kuvvet`) | Kuralları bilmemek | Derleme hatası | 10.3 |
| H2 | Operatöre doğal olmayan anlam vermek | `operator+` ile birleştirme yerine çıkarma | Doğal anlam veya adlandırılmış fonksiyon | "Kısa yazım" isteği | Okunmaz, hataya açık kod | 10.3 |
| H3 | `<<`'ü üye yazmak | `std::ostream& operator<<(std::ostream&) const` (üye) | Üye olmayan `operator<<(std::ostream&, const T&)` | Sol işleneni düşünmemek | `std::cout << k` derlenmez | 10.5 |
| H4 | `<<`/`>>`'de akışı döndürmemek | `void operator<<(…)` | `return out;` ve `std::ostream&` dönüş | Zincirlemeyi düşünmemek | `std::cout << a << b` derlenmez | 10.5 |
| H5 | `+`'da işleneni değiştirmek | `operator+` içinde `pay += …; return *this;` | Yeni nesne döndürmek; `+=` ile | `+` ile `+=`'yi karıştırmak | `a + b` sonrası `a` değişir | 10.4 |
| H6 | `+` ve `+=`'yi ayrı ayrı (tekrarla) yazmak | İki fonksiyonda aynı formül | `+`'yı `+=` ile kurmak | Yeniden kullanımı düşünmemek | Biri düzeltilince diğeri tutarsız kalır | 10.4 |
| H7 | Simetrik operatörü üye yazmak | Üye `operator+` | Üye olmayan `operator+` | Örtük dönüşümü düşünmemek | `1 + k` derlenmez | 10.11 |
| H8 | Karşılaştırmaları tutarsız yazmak | `<` ve `>=`'yi ayrı formüllerle | `>=` → `!(a < b)` | Her birini sıfırdan yazmak | `a < b` ve `a >= b` aynı anda doğru olabilir | 10.8 |
| H9 | Sonek `++`'da yeni değeri döndürmek | `Kesir operator++(int) { …; return *this; }` (artırdıktan sonra) | Eski değeri kopyalayıp döndürmek | Önek/sonek farkını bilmemek | `k++` önek gibi davranır | 10.7 |
| H10 | Önek `++`'da kopya döndürmek | `Kesir operator++()` | `Kesir& operator++()` | Referans dönüşü unutmak | `++(++k)` yalnızca bir kez artırır | 10.7 |
| H11 | `>>`'de hatada nesneyi bozmak | Okumadan önce `k = Kesir{}` | Önce geçici değişkenlere oku, başarılıysa ata | Hata durumunu düşünmemek | Bozuk girdide veri kaybı | 10.5 |
| H12 | Dönüşümleri `explicit` yapmamak | `operator double() const` | `explicit operator double() const` | Örtük dönüşümleri düşünmemek | Beklenmedik dönüşümler, belirsiz çağrılar | 10.13 |
| H13 | `new[]` ile `delete` (veya tersi) | `delete d;` | `delete[] d;` | Eşleşmeyi bilmemek | Tanımsız davranış | 10.9 |
| H14 | Ham bellek tutan sınıfta kopya yapıcı / atama yazmamak | Yalnızca yıkıcı | Üçlü kural veya `std::vector` | Sığ kopyayı bilmemek | Çift silme, çökme | 10.10 |
| H15 | Kopya atamada kendine atamayı denetlememek | `delete[] v; v = new int[…]; kopyala(s.v)` | `if (this != &s) { … }` | `a = a` durumunu düşünmemek | Silinmiş bellekten kopyalama | 10.10 |

### 4.3 Tekrar turu vurgu biçimi
Tekrar turunda öğrencinin hata yaptığı satırlar **⚠** ve kalın yazıyla işaretlenir, altına not eklenir:

> **Dikkat (H5):** `operator+` içinde `pay` ve `payda`'yı değiştiriyorsun. Kendine sor: "`Kesir c{a + b};` sonrası `a` hâlâ eski değerinde mi?"

---

## Adım 5: Hata Odaklı Sorular (20 soru)

> Sorular tek tek sorulur. Çoktan seçmelilerde tek harf, diğerlerinde 1–3 cümle yazın. Bilmiyorsanız `pas` yazın. Yanlış veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.

| # | Tür | Soru | Ölçülen hata |
|---|---|---|---|
| Q1 | Çoktan seçmeli | Kuvvet için hangisi yazılabilir?<br>A) `operator**` B) `operator^` (ama `^` önceliği düşük ve anlamı XOR'dur, önerilmez) C) `operator pow` D) Hiçbiri; `kuvvet()` adlı fonksiyon en iyisi | H1, H2 |
| Q2 | Çoktan seçmeli | `std::cout << k;` için hangi bildirim doğrudur?<br>A) Üye: `std::ostream& operator<<(std::ostream&) const` B) Üye olmayan: `std::ostream& operator<<(std::ostream&, const Kesir&)` C) Üye olmayan: `void operator<<(std::ostream, Kesir)` D) Üye: `void operator<<(Kesir&)` | H3, H4 |
| Q3 | Çoktan seçmeli | `Kesir operator+(const Kesir& s) { pay = pay * s.payda + s.pay * payda; payda *= s.payda; return *this; }` (üye) ile `Kesir c{a + b};` sonrası `a`?<br>A) Değişmez B) `c` ile aynı değeri alır C) Sıfır olur D) Derleme hatası | H5 |
| Q4 | Çoktan seçmeli | `+` Kesir'in üyesi. Hangisi derlenmez?<br>A) `a + b` B) `a + 2` C) `2 + a` D) `a + Kesir{2}` | H7 |
| Q5 | Çoktan seçmeli | `Kesir operator++(int) { Kesir e{*this}; pay += payda; return e; }` için `Kesir k{1}; Kesir a{k++};` sonrası?<br>A) `a` 2, `k` 2 B) `a` 1, `k` 2 C) `a` 1, `k` 1 D) `a` 2, `k` 1 | H9 |
| Q6 | Çoktan seçmeli | Önek `Kesir operator++()` (değer döndürüyor) ile `++(++k)` sonrası `k` (başlangıç 1)?<br>A) 3 B) 2 C) 1 D) Derleme hatası | H10 |
| Q7 | Çoktan seçmeli | `operator double() const` (`explicit` değil) olan Kesir için `k == 0.5` ne olabilir?<br>A) Derleme hatası B) `k` örtük olarak `double`'a çevrilip karşılaştırılır (veya belirsizlik çıkar) C) Her zaman false D) İstisna | H12 |
| Q8 | Çoktan seçmeli | `int* d{new int[8]};` için doğru serbest bırakma?<br>A) `delete d;` B) `delete[] d;` C) `delete d[];` D) `d = nullptr;` | H13 |
| Q9 | Çoktan seçmeli | Ham işaretçili `Dizi` sınıfında yalnızca yıkıcı yazılmış. `{ Dizi a{3}; Dizi b{a}; }` için?<br>A) Sorun yok B) Çift silme: tanımsız davranış C) Derleme hatası D) Bellek sızıntısı ama güvenli | H14 |
| Q10 | Çoktan seçmeli | `a < b` `pay*payda` çaprazıyla, `a >= b` ise `double`'a çevirip karşılaştırarak yazılmış. Hangi risk var?<br>A) Hiç B) Bazı değerlerde ikisi aynı anda doğru/yanlış olabilir C) Derleme hatası D) Hız | H8 |
| Q11 | Hata bul | Neden `std::cout << a << b;` derlenmiyor? Düzeltin.<br>`void operator<<(std::ostream& out, const Kesir& k) { out << k.getPay() << '/' << k.getPayda(); }` | H4 |
| Q12 | Hata bul | Bu `>>` neden bozuk girdide veri kaybettirir? Düzeltin.<br>`std::istream& operator>>(std::istream& in, Kesir& k) { k = Kesir{}; int p, q; char c; in >> p >> c >> q; if (in) { k = Kesir{p, q}; } return in; }` | H11 |
| Q13 | Hata bul | Kopya atamadaki hatayı bulun:<br>`Dizi& operator=(const Dizi& s) { delete[] v; n = s.n; v = new int[n]; for (…) v[i] = s.v[i]; return *this; }` (ipucu: `a = a;`) | H15 |
| Q14 | Hata bul | `Kesir& operator+=(const Kesir& s)` ve `Kesir operator+(const Kesir& a, const Kesir& b)` ayrı ayrı, aynı formülle yazılmış. Bunun riski nedir? Nasıl iyileştirilir? | H6 |
| Q15 | Kod izleme | `Kesir k{1, 2}; k += k; k *= Kesir{3, 4};` sonrası `k`? | H5 |
| Q16 | Kod izleme | `std::istringstream in{"3/0 5/10"}; Kesir k{1, 9}; in >> k;` (hatada `failbit` koyan ve `k`'yi değiştirmeyen doğru `>>`) sonrası `k` ve `in.fail()`? | H11 |
| Q17 | Kod izleme | `Polinom a{{1, 1}}; Polinom b{a * a};` (x + 1) için `b.metin()` ve `b(2)`? | H5 |
| Q18 | Çoktan seçmeli (aralıklı tekrar) | Ünite 9: Bileşimde `Tarih` üyesinin varsayılan yapıcısı yoksa?<br>A) Gövdede atama yeterli B) Üye başlatıcı listesinde başlatılmalı C) `static` yapılmalı D) `friend` gerekir | Ünite 9 |
| Q19 | Çoktan seçmeli (aralıklı tekrar) | Ünite 8: `char a[]{"ab"}; char b[]{"ab"};` için `a == b`?<br>A) Doğru B) Yanlış (adresler) C) Derleme hatası D) Tanımsız | Ünite 8 |
| Q20 | Açık uçlu (aralıklı tekrar) | Ünite 7: `std::vector<int> v{3, 1, 2};` sıralanmadan `std::binary_search` kullanılırsa ne olur? | Ünite 7 |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Doğru cevap | Anahtar kavramlar (açık uçlu) | Kısmi puan koşulu | Çeldiricilerin dayandığı yanılgı |
|---|---|---|---|---|
| Q1 | D | — | — | A: yeni operatör uydurmak; B: derlenir ama doğal anlamı ve önceliği yanıltıcı |
| Q2 | B | — | — | A: `<<`'ü üye sanmak; C: akışı değerle almak ve döndürmemek |
| Q3 | B | — | — | A: `+`'nın işleneni değiştirmediğini varsaymak |
| Q4 | C | — | — | — |
| Q5 | B | — | — | A: soneki önek gibi düşünmek |
| Q6 | B (ikinci `++` geçici kopyayı artırır) | — | — | A: referans döndüğünü varsaymak |
| Q7 | B | — | — | — |
| Q8 | B | — | — | A: `[]`'yi unutmak |
| Q9 | B | — | — | A: varsayılan kopyanın derin olduğunu sanmak |
| Q10 | B | — | — | — |
| Q11 | `void` döndürüyor; zincirleme için `std::ostream&` döndürüp `return out;` yazılmalı. | dönüş türü; return out | Biri | — |
| Q12 | Okumadan önce `k = Kesir{}` yapılıyor; hata olursa eski değer kaybolur. Bu satırı kaldırın; yalnızca başarılı okumada atayın (payda 0 kontrolüyle). | önceden atama; düzeltme | Biri | — |
| Q13 | `a = a` durumunda önce `v` silinir, sonra silinmiş `s.v`'den (aynı bellek) kopyalanır. Başa `if (this == &s) { return *this; }` eklenmeli. | kendine atama; this kontrolü | Biri | Kopyala-ve-değiştir (copy-and-swap) |
| Q14 | İki formül zamanla birbirinden ayrışabilir (biri düzeltilip diğeri unutulur). `operator+(Kesir a, const Kesir& b) { return a += b; }` | tutarsızlık; += ile kurma | Biri | — |
| Q15 | 3/4 (1/2 + 1/2 = 1; 1 · 3/4) | — | — | — |
| Q16 | `k` 1/9 kalır; `in.fail()` doğru | iki sonuç | Biri | — |
| Q17 | `x^2 + 2x + 1`, 9 | iki değer | Biri | — |
| Q18 | B | — | — | — |
| Q19 | B | — | — | — |
| Q20 | İkili arama sıralı veri varsayar; sonuç güvenilmez (bulunan eleman bulunamadı denebilir). | sıralı değil; güvenilmez | — | — |

</details>

### 5.1 Soru → hata eşlemesi

| Hata | Ölçen sorular |
|---|---|
| H1 | Q1 |
| H2 | Q1 |
| H3 | Q2 |
| H4 | Q2, Q11 |
| H5 | Q3, Q15, Q17 |
| H6 | Q14 |
| H7 | Q4 |
| H8 | Q10 |
| H9 | Q5 |
| H10 | Q6 |
| H11 | Q12, Q16 |
| H12 | Q7 |
| H13 | Q8 |
| H14 | Q9 |
| H15 | Q13 |

### 5.2 Karar
- **≥ %80:** Adım 6'ya geçilir.
- **< %80, tekrar hakkı varsa:** Yanlış soruların H satırları vurgulanır → Adım 4 → yeni varyant sorularla Adım 5.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 6–8: Kodlama Görevleri

### Bu ünite için çalışma biçimi
Görevler sınıf ve operatör yazmaktır. `kod/solutionN.hpp` dosyasında sınıfın public arayüzü ve üye olmayan operatörlerin imzaları verilir.

- İmzaları (operatör türleri, parametrelerin `const`/referans durumu, dönüş türleri) değiştirmeyin. Parametre adlarını değiştirebilirsiniz. Gerekirse operatörleri sınıf içinde `friend` olarak da tanımlayabilirsiniz; imza aynı kalmalıdır.
- Adım 7, Adım 6'daki `Kesir`'in genişletilmiş hâlidir: Adım 6 kodunuzu `solution7.hpp`'ye kopyalayıp oradan devam edebilirsiniz (testler ayrı dosyalarda olduğu için iki dosya birbirini etkilemez).
- Testler operatörleri doğal biçimde kullanır (`a + b`, `std::cout << k`, `p(2)`). Derleme hatası "no match for operator…" diyorsa imzanız beklenenden farklıdır.

**LLM'e teslim:** Testleri GitHub Codespaces'te çalıştırın, sonra `solutionN.hpp` içeriğini ve test çıktısının tamamını LLM'e yapıştırın. LLM kodu çalıştıramaz; sizin yapıştırdığınız çıktıya göre değerlendirir.

**Testler:** Her görevde iki grup test vardır: *Temel* (problemdeki örnekler) ve *Sınır durumları*. İkisi de aynı dosyadadır ve birlikte çalışır.

**Derleme ve test (N = 6, 7, 8):** Codespaces'te görevin dosyası açıkken **Ctrl+Shift+B** (Mac: Cmd+Shift+B), durum çubuğundaki **Test N** düğmesi ya da terminalde:

```bash
calistir N                  # Codespaces terminali (unite10/ klasörü içindeyken bu ünite test edilir)
bash calistir.sh N          # unite10/kod/ klasöründe
```

Betik şu komutu çalıştırır ve çıktıyı `sonucN.txt` dosyasına da kaydeder:

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -Werror -Wno-unused-parameter -fsanitize=address,undefined -g testsN.cpp -o testsN && ./testsN
```

> `-Wno-unused-parameter` seçeneği sayesinde boş iskelet de derlenir; henüz yazılmamış fonksiyonların testleri kalır. Böylece fonksiyonları tek tek yazıp deneyebilirsiniz.

### Ortak rubrik (100 puan)

| Ölçüt | Ağırlık | Tam puan (4) | Yeterli (3) | Gelişmeli (2) | Yetersiz (0–1) |
|---|---|---|---|---|---|
| Doğruluk (tüm testler) | 35 | Tüm testler geçer | ≥ %85 | ≥ %60 | < %60 |
| Kenar durumlar | 15 | Problemdeki tüm sınır ve özel durumlar doğru | Biri eksik | İkisi eksik | Hiçbiri |
| Tasarım | 15 | Sorumluluklar ayrık, tekrar az | Küçük tekrarlar | Uzun, tekrarlı kod | Okunamaz tek blok |
| Okunabilirlik | 10 | Anlamlı adlar, tutarlı girinti, gerekli yorumlar | Küçük tutarsızlık | Belirsiz adlar | Okunması zor |
| Ünite konularının doğru kullanımı | 10 | Operatörler doğal anlamlarını koruyor; `+` `+=` üzerinden, karşılaştırmalar `==` ve `<` üzerinden; aritmetik ve akış operatörleri üye olmayan; `const` doğruluğu; nesne her zaman normal biçimde (sadeleştirilmiş/kırpılmış) | Çoğunlukla doğru | Belirgin yanlış kullanım | Konu uygulanmamış |
| Verimlilik | 5 | Gereksiz hesap veya kopya yok | Küçük tekrar | Belirgin tekrar | — |
| Kodu açıklama ve değişiklik | 10 | Açıklama net, sorular ve küçük değişiklik doğru | Küçük eksik | Yüzeysel | Açıklayamıyor |

---

### Adım 6: Kesir: Temel Operatörler (Kolay)

#### Problem
`Kesir` sınıfını ve dört operatörü yazın:

| Üye / operatör | Davranış |
|---|---|
| `Kesir(int pay = 0, int payda = 1)` | Payda 0 → `std::invalid_argument`. Kesir her zaman **sadeleştirilmiş** tutulur, **payda pozitiftir**: `Kesir{2, -4}` → −1/2; sıfır her zaman 0/1. (Bilerek `explicit` değil: `k + 1` çalışsın.) |
| `getPay()`, `getPayda()` (`const`) | Pay ve payda. |
| `Kesir operator+(const Kesir&) const` (üye) | Toplam. |
| `operator==`, `operator!=` (üye olmayan) | Eşitlik; `!=` `==` ile yazılmalı. |
| `operator<<` (üye olmayan) | `3/4`; payda 1 ise yalnızca pay: `2`, `-5`, `0`. Zincirlemeyi desteklemeli. |

#### Örnekler

| Kod | Sonuç |
|---|---|
| `Kesir{6, 8}` | pay 3, payda 4 |
| `std::cout << Kesir{1, 2} + Kesir{1, 3};` | `5/6` |
| `std::cout << Kesir{3, 4} << " ve " << Kesir{10, 5};` | `3/4 ve 2` |
| `Kesir{2, 4} == Kesir{1, 2}` | `true` |
| `Kesir{1, 2} + 1` | `3/2` |

> İpucu: `std::gcd(a, b)` (`<numeric>`) en büyük ortak böleni verir ve negatif sayılarla da çalışır; `std::gcd(0, n) == n`. Sadeleştirmeyi bir `private` yardımcı fonksiyona koyup yapıcıdan çağırın.

#### Arayüz (`kod/solution6.hpp`)

```cpp
#pragma once
#include <ostream>
#include <stdexcept>

// Adım 6: Kesir sınıfı ve temel operatörler. Public arayüz ve operatör
// imzaları değiştirilemez. Veri üyelerini ve yardımcıları siz ekleyin.
class Kesir {
public:
    // payda 0 ise std::invalid_argument. Kesir her zaman SADELEŞTİRİLMİŞ tutulur
    // ve payda her zaman POZİTİFTİR: Kesir{2, -4} -> -1/2. Sıfır her zaman 0/1.
    Kesir(int pay = 0, int payda = 1) {
        // TODO
    }

    int getPay() const { return 0; }    // TODO
    int getPayda() const { return 1; }  // TODO

    // Üye operatör: a + b  ->  a.operator+(b)
    Kesir operator+(const Kesir& sag) const {
        return *this; // TODO
    }

private:
    // TODO
};

// Üye olmayan operatörler
bool operator==(const Kesir& a, const Kesir& b) {
    return false; // TODO
}

bool operator!=(const Kesir& a, const Kesir& b) {
    return true; // TODO (== kullanın)
}

// "3/4", payda 1 ise yalnızca pay: "2", "-5", "0"
std::ostream& operator<<(std::ostream& out, const Kesir& k) {
    return out; // TODO
}
```

#### Testler (`kod/tests6.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <sstream>
#include <stdexcept>
#include <string>

static std::string yaz(const Kesir& k) {
    std::ostringstream out;
    out << k;
    return out.str();
}

TEST_SUITE("Adim 6 - Temel: Kesir ve temel operatorler") {
    TEST_CASE("Yapici sadelestirir") {
        const Kesir k{6, 8};
        CHECK(k.getPay() == 3);
        CHECK(k.getPayda() == 4);
    }
    TEST_CASE("Toplama") {
        CHECK(yaz(Kesir{1, 2} + Kesir{1, 3}) == "5/6");
        CHECK(yaz(Kesir{1, 4} + Kesir{1, 4}) == "1/2");
        CHECK(yaz(Kesir{1, 2} + Kesir{1, 2}) == "1");
    }
    TEST_CASE("Esitlik") {
        CHECK(Kesir{2, 4} == Kesir{1, 2});
        CHECK(Kesir{1, 3} != Kesir{1, 2});
        CHECK_FALSE(Kesir{1, 3} == Kesir{2, 3});
    }
    TEST_CASE("Yazdirma ve zincirleme <<") {
        std::ostringstream out;
        out << Kesir{3, 4} << " ve " << Kesir{10, 5};
        CHECK(out.str() == "3/4 ve 2");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: payda 0") {
        CHECK_THROWS_AS(Kesir(1, 0), std::invalid_argument);
    }
    TEST_CASE("Sinir: negatif payda paya tasinir") {
        const Kesir k{2, -4};
        CHECK(k.getPay() == -1);
        CHECK(k.getPayda() == 2);
        CHECK(yaz(Kesir{-3, -6}) == "1/2");
    }
    TEST_CASE("Sinir: sifir her zaman 0/1") {
        const Kesir k{0, -7};
        CHECK(k.getPay() == 0);
        CHECK(k.getPayda() == 1);
        CHECK(yaz(k) == "0");
        CHECK(Kesir{0, 5} == Kesir{});
    }
    TEST_CASE("Sinir: varsayilan argumanlar ve tam sayidan donusum") {
        CHECK(yaz(Kesir{}) == "0");
        CHECK(yaz(Kesir{7}) == "7");
        CHECK(yaz(Kesir{1, 2} + 1) == "3/2");    // 1 -> Kesir{1}
    }
    TEST_CASE("Sinir: negatif sonuc") {
        CHECK(yaz(Kesir{1, 3} + Kesir{-1, 2}) == "-1/6");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <numeric>     // std::gcd
#include <ostream>
#include <stdexcept>

class Kesir {
public:
    Kesir(int pay = 0, int payda = 1) : pay{pay}, payda{payda} {   // örtük dönüşüm bilerek açık: Kesir k = 3;
        if (payda == 0) {
            throw std::invalid_argument{"payda 0 olamaz"};
        }
        sadelestir();
    }

    int getPay() const { return pay; }
    int getPayda() const { return payda; }

    Kesir operator+(const Kesir& sag) const {
        return Kesir{pay * sag.payda + sag.pay * payda, payda * sag.payda};
    }

private:
    int pay;
    int payda;

    void sadelestir() {
        if (payda < 0) {          // işareti paya taşı
            pay = -pay;
            payda = -payda;
        }
        const int b{std::gcd(pay, payda)};   // gcd(0, n) == n
        pay /= b;
        payda /= b;
    }
};

bool operator==(const Kesir& a, const Kesir& b) {
    // Sadeleştirilmiş olduğu için alanların eşitliği yeterli
    return a.getPay() == b.getPay() && a.getPayda() == b.getPayda();
}

bool operator!=(const Kesir& a, const Kesir& b) {
    return !(a == b);
}

std::ostream& operator<<(std::ostream& out, const Kesir& k) {
    out << k.getPay();
    if (k.getPayda() != 1) {
        out << '/' << k.getPayda();
    }
    return out;                   // zincirleme: out << a << b
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Kesir her zaman sadeleştirilmiş tutulduğu için `==` neden basitleşiyor?" ve "`Kesir{1, 2} + 1` çalışıyor ama `1 + Kesir{1, 2}` çalışmıyor. Neden?"
2. Değişiklik: `operator+`'yı sınıfın dışına, üye olmayan fonksiyona taşı ve `1 + Kesir{1, 2}` ifadesinin derlendiğini kendi testinle göster.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Normal biçim | `==` içinde iki kesri çapraz çarpmak, kesirler sadeleştirilmeden tutuluyor | Yapıcıda bir kez sadeleştirme + işaret düzeltme | Tüm operatörler basitleşir |
| EBOB | Kendi döngünü yazmak | `std::gcd` (veya Ünite 6'daki `ebob`) | Hazır ve test edilmiş |
| `!=` | Ayrı formül | `return !(a == b);` | Tutarlılık |
| `<<` | `std::cout`'a yazmak | Parametre olan `out`'a yazmak ve döndürmek | Her akışta (dosya, `ostringstream`) çalışır |
| Simetri | Üye `operator+` | Üye olmayan `operator+` (Adım 7) | `1 + k` de çalışır |

</details>

---

### Adım 7: Kesir: Tam Bir Sayı Türü (Orta)

#### Problem
`Kesir`'i bir sayı türü gibi kullanılabilir hâle getirin:

| Grup | Operatörler | Kural |
|---|---|---|
| Bileşik atama (üye) | `+=`, `-=`, `*=`, `/=` | `*this`'i değiştirir, `*this` döndürür. `/=` sıfıra bölmede `std::domain_error` fırlatır ve nesneyi değiştirmez. |
| İkili aritmetik (üye olmayan) | `+`, `-`, `*`, `/` | Bileşik atamalar ile yazın; `1 + k`, `2 * k` de çalışmalı. |
| Tekli (üye) | `-k` | Yeni değer döndürür. |
| Artırma (üye) | `++k`, `k++` | 1 ekler; önek referans, sonek eski değerin kopyası. |
| Karşılaştırma (üye olmayan) | `==`, `!=`, `<`, `>`, `<=`, `>=` | `==` ve `<` yazın, diğerlerini onlardan türetin. `<` büyük değerlerde taşmamalı (`long long`). |
| Dönüşüm (üye) | `explicit operator double()` | `static_cast<double>(k)`. |
| Akış (üye olmayan) | `<<`, `>>` | `>>` `3/4`, `-2/6` veya `5` biçimini okur; bozuk biçimde veya payda 0'da `failbit` koyar ve `k`'yi değiştirmez. |

#### Örnekler

| Kod | Sonuç |
|---|---|
| `Kesir{1, 2} / Kesir{1, 3}` | `3/2` |
| `1 - Kesir{1, 3}` | `2/3` |
| `Kesir k{1, 2}; ++k; k++;` | `k` → `5/2` (önek `3/2` döndürür, sonek `3/2` döndürür) |
| `Kesir{-1, 2} < Kesir{0}` | `true` |
| `std::istringstream in{"3/4 -2/6 5"}; in >> a >> b >> c;` | `3/4`, `-1/3`, `5` |
| `Kesir k{1, 2}; k /= Kesir{0};` | `std::domain_error`, `k` hâlâ `1/2` |

> İpucu: `>>` için önce payı okuyun; `in.peek()` sıradaki karakter `/` ise `in.get()` ile tüketip paydayı okuyun. Akış sonundayken `peek()` hata bayrağı koyar; `!in.eof()` kontrolü ekleyin. Değerleri önce yerel değişkenlere okuyup ancak her şey geçerliyse `k`'ye atayın. `/=`'yi "tersiyle çarp" olarak yazabilirsiniz.

#### Arayüz (`kod/solution7.hpp`)

```cpp
#pragma once
#include <istream>
#include <ostream>
#include <stdexcept>

// Adım 7: Kesir sınıfını tam bir sayı türüne dönüştürün. Adım 6'daki kodunuzu
// buraya kopyalayıp genişletebilirsiniz. İmzalar değiştirilemez.
class Kesir {
public:
    // payda 0 -> std::invalid_argument. Sadeleştirilmiş, payda > 0, sıfır = 0/1.
    Kesir(int pay = 0, int payda = 1) {
        // TODO
    }

    int getPay() const { return 0; }    // TODO
    int getPayda() const { return 1; }  // TODO

    // Bileşik atama operatörleri: *this'i değiştirir ve döndürür.
    Kesir& operator+=(const Kesir& sag) { return *this; }  // TODO
    Kesir& operator-=(const Kesir& sag) { return *this; }  // TODO
    Kesir& operator*=(const Kesir& sag) { return *this; }  // TODO
    // sag sıfırsa std::domain_error fırlatır ve *this değişmez.
    Kesir& operator/=(const Kesir& sag) { return *this; }  // TODO

    // Tekli eksi: -k
    Kesir operator-() const { return *this; }  // TODO

    // Önek ++k: 1 ekler, yeni değeri (referans) döndürür.
    Kesir& operator++() { return *this; }  // TODO
    // Sonek k++: 1 ekler, ESKİ değeri (kopya) döndürür. int parametre yalnızca ayırt edicidir.
    Kesir operator++(int) { return *this; }  // TODO

    // Açık dönüşüm: static_cast<double>(k)
    explicit operator double() const { return 0.0; }  // TODO

private:
    // TODO
};

// İkili aritmetik operatörler ÜYE DEĞİL: böylece 1 + k de çalışır.
// Bileşik atama operatörlerini kullanarak yazın.
Kesir operator+(Kesir a, const Kesir& b) { return a; }  // TODO
Kesir operator-(Kesir a, const Kesir& b) { return a; }  // TODO
Kesir operator*(Kesir a, const Kesir& b) { return a; }  // TODO
Kesir operator/(Kesir a, const Kesir& b) { return a; }  // TODO

bool operator==(const Kesir& a, const Kesir& b) { return false; }  // TODO
bool operator!=(const Kesir& a, const Kesir& b) { return true; }   // TODO
bool operator<(const Kesir& a, const Kesir& b) { return false; }   // TODO
bool operator>(const Kesir& a, const Kesir& b) { return false; }   // TODO (< kullanın)
bool operator<=(const Kesir& a, const Kesir& b) { return false; }  // TODO
bool operator>=(const Kesir& a, const Kesir& b) { return false; }  // TODO

// "3/4" veya payda 1 ise "2"
std::ostream& operator<<(std::ostream& out, const Kesir& k) { return out; }  // TODO

// "a/b" veya yalnızca "a" biçiminde okur (ör. "3/4", "-2/6", "5").
// Biçim bozuksa veya payda 0 ise in.setstate(std::ios::failbit) yapar ve k DEĞİŞMEZ.
std::istream& operator>>(std::istream& in, Kesir& k) { return in; }  // TODO
```

#### Testler (`kod/tests7.cpp`)

```cpp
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
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <istream>
#include <numeric>
#include <ostream>
#include <stdexcept>

class Kesir {
public:
    Kesir(int pay = 0, int payda = 1) : pay{pay}, payda{payda} {
        if (payda == 0) {
            throw std::invalid_argument{"payda 0 olamaz"};
        }
        sadelestir();
    }

    int getPay() const { return pay; }
    int getPayda() const { return payda; }

    Kesir& operator+=(const Kesir& sag) {
        pay = pay * sag.payda + sag.pay * payda;
        payda *= sag.payda;
        sadelestir();
        return *this;
    }
    Kesir& operator-=(const Kesir& sag) {
        return *this += -sag;                 // tekli eksiyi yeniden kullan
    }
    Kesir& operator*=(const Kesir& sag) {
        pay *= sag.pay;
        payda *= sag.payda;
        sadelestir();
        return *this;
    }
    Kesir& operator/=(const Kesir& sag) {
        if (sag.pay == 0) {
            throw std::domain_error{"sifira bolme"};
        }
        return *this *= Kesir{sag.payda, sag.pay};   // tersiyle çarp (yapıcı işareti düzeltir)
    }

    Kesir operator-() const { return Kesir{-pay, payda}; }

    Kesir& operator++() {
        pay += payda;                          // +1 = payda/payda
        return *this;
    }
    Kesir operator++(int) {
        Kesir eski{*this};
        ++(*this);
        return eski;
    }

    explicit operator double() const {
        return static_cast<double>(pay) / payda;
    }

private:
    int pay;
    int payda;

    void sadelestir() {
        if (payda < 0) {
            pay = -pay;
            payda = -payda;
        }
        const int b{std::gcd(pay, payda)};
        pay /= b;
        payda /= b;
    }
};

Kesir operator+(Kesir a, const Kesir& b) { return a += b; }   // a zaten bir kopya
Kesir operator-(Kesir a, const Kesir& b) { return a -= b; }
Kesir operator*(Kesir a, const Kesir& b) { return a *= b; }
Kesir operator/(Kesir a, const Kesir& b) { return a /= b; }

bool operator==(const Kesir& a, const Kesir& b) {
    return a.getPay() == b.getPay() && a.getPayda() == b.getPayda();
}
bool operator!=(const Kesir& a, const Kesir& b) { return !(a == b); }
bool operator<(const Kesir& a, const Kesir& b) {
    // paydalar pozitif: a/b < c/d  <=>  a*d < c*b  (taşmayı önlemek için long long)
    return static_cast<long long>(a.getPay()) * b.getPayda() <
           static_cast<long long>(b.getPay()) * a.getPayda();
}
bool operator>(const Kesir& a, const Kesir& b) { return b < a; }
bool operator<=(const Kesir& a, const Kesir& b) { return !(b < a); }
bool operator>=(const Kesir& a, const Kesir& b) { return !(a < b); }

std::ostream& operator<<(std::ostream& out, const Kesir& k) {
    out << k.getPay();
    if (k.getPayda() != 1) {
        out << '/' << k.getPayda();
    }
    return out;
}

std::istream& operator>>(std::istream& in, Kesir& k) {
    int p{0};
    if (!(in >> p)) {
        return in;                             // okuma zaten başarısız
    }
    int q{1};
    if (!in.eof() && in.peek() == '/') {    // sonda eof iken peek failbit koyar
        in.get();                              // '/' karakterini tüket
        if (!(in >> q)) {
            return in;
        }
    }
    if (q == 0) {
        in.setstate(std::ios::failbit);
        return in;
    }
    k = Kesir{p, q};
    return in;
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`operator+(Kesir a, const Kesir& b)` neden ilk parametreyi değerle alıyor?" ve "`k /= Kesir{0}` istisna fırlattığında `k`'nin değişmemesini hangi sıralama sağlıyor?"
2. Değişiklik: `--k` ve `k--` operatörlerini ekle; `++` ile kod tekrarını en aza indir (ör. `-= 1` kullanarak).

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Kod tekrarı | Dört ikili operatörün her birinde formül | `return a += b;` kalıbı | Mantık bir yerde |
| `-=` | Ayrı formül | `return *this += -sag;` | Tekli eksiyi yeniden kullanır |
| Sonek | Formülü tekrar yazmak | `Kesir eski{*this}; ++(*this); return eski;` | Öneki yeniden kullanır |
| Karşılaştırma | `static_cast<double>` ile `<` | `long long` çapraz çarpım | Kesin sonuç, yuvarlama yok |
| `>>` | Önce `k`'yi sıfırlamak | Yerel değişkenlere oku, sonra ata | Hata güvenliği |

</details>

---

### Adım 8: Polinom Sınıfı (Zor, isteğe bağlı)

#### Problem
Tam sayı katsayılı bir `Polinom` sınıfı yazın. Katsayılar küçük dereceden büyüğe tutulur: `{5, -1, 3}` → 3x² − x + 5.

| Üye / operatör | Davranış |
|---|---|
| `explicit Polinom(const std::vector<int>& katsayilar = {})` | Sondaki (en yüksek dereceli) sıfırlar atılır. Boş veya tamamen sıfır vektör **sıfır polinomudur**. |
| `int derece() const` | En yüksek derece; sıfır polinomu ve sabitler için 0. |
| `bool sifirMi() const` | Sıfır polinomu mu? |
| `int operator[](std::size_t i) const` | xⁱ katsayısı; derecenin üstünde 0. |
| `long long operator()(int x) const` | p(x) değeri (Horner yöntemi önerilir). |
| `+=`, `-=`, `*=` (üye) ve `+`, `-`, `*` (üye olmayan) | Polinom aritmetiği; sonuçta sondaki sıfırlar atılır. `p *= p` de doğru çalışmalı. |
| `==`, `!=` (üye olmayan) | Eşitlik. |
| `std::string metin() const` ve `operator<<` | Aşağıdaki biçim. |

**Metin biçimi**: En yüksek dereceden başlar; sıfır katsayılı terimler yazılmaz; terimler arasında ` + ` veya ` - `; ilk terim negatifse başında boşluksuz `-`; katsayı 1 veya −1 ise yalnızca işaret yazılır (sabit terim hariç); x¹ için `x`, daha yüksek için `x^n`; sıfır polinomu `0`.

#### Örnekler

| Polinom (katsayılar) | `metin()` |
|---|---|
| `{5, -1, 3}` | `3x^2 - x + 5` |
| `{0, 2, 0, -1}` | `-x^3 + 2x` |
| `{1, -1}` | `-x + 1` |
| `{-1, 0, 1}` | `x^2 - 1` |
| `{}` veya `{0, 0}` | `0` |

| İşlem | Sonuç |
|---|---|
| `Polinom{{1, 2, 3}} - Polinom{{0, 0, 3}}` | `2x + 1` (derece 1'e düşer) |
| `Polinom{{1, 1}} * Polinom{{-1, 1}}` | `x^2 - 1` |
| `Polinom{{5, -1, 3}}(2)` | `15` |

> İpucu: İki polinomun çarpımında `a[i] * b[j]` terimi `i + j` derecesine eklenir; sonuç vektörünün boyutu `a.size() + b.size() - 1`'dir. `p *= p` için sonucu ayrı bir vektörde hesaplayıp en sonda atayın. Horner: `((3·x − 1)·x + 5)`.

#### Arayüz (`kod/solution8.hpp`)

```cpp
#pragma once
#include <cstddef>
#include <ostream>
#include <string>
#include <vector>

// Adım 8: Tam sayı katsayılı Polinom. İmzalar değiştirilemez.
// Katsayılar küçük dereceden büyüğe tutulur: {5, -1, 3}  ->  3x^2 - x + 5
class Polinom {
public:
    // Sondaki (en yüksek dereceli) sıfır katsayılar atılır. Boş veya tamamen sıfır
    // vektör sıfır polinomudur.
    explicit Polinom(const std::vector<int>& katsayilar = {}) {
        // TODO
    }

    // En yüksek derece; sıfır polinomu ve sabitler için 0.
    int derece() const { return 0; }  // TODO

    bool sifirMi() const { return true; }  // TODO

    // i. derecenin katsayısı; derecenin üstündeki i için 0.
    int operator[](std::size_t i) const { return 0; }  // TODO

    // Fonksiyon çağrı operatörü: p(x) değeri (Horner yöntemi önerilir).
    long long operator()(int x) const { return 0; }  // TODO

    Polinom& operator+=(const Polinom& sag) { return *this; }  // TODO
    Polinom& operator-=(const Polinom& sag) { return *this; }  // TODO
    Polinom& operator*=(const Polinom& sag) { return *this; }  // TODO

    // Örnekler: "3x^2 - x + 5", "-x^3 + 2x", "x - 1", "7", "0", "-2x^4 - 1"
    std::string metin() const { return ""; }  // TODO

private:
    // TODO
};

Polinom operator+(Polinom a, const Polinom& b) { return a; }  // TODO
Polinom operator-(Polinom a, const Polinom& b) { return a; }  // TODO
Polinom operator*(Polinom a, const Polinom& b) { return a; }  // TODO

bool operator==(const Polinom& a, const Polinom& b) { return false; }  // TODO
bool operator!=(const Polinom& a, const Polinom& b) { return true; }   // TODO

// metin() ile aynı çıktı
std::ostream& operator<<(std::ostream& out, const Polinom& p) { return out; }  // TODO
```

#### Testler (`kod/tests8.cpp`)

```cpp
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
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <cstddef>
#include <cstdlib>
#include <ostream>
#include <string>
#include <vector>

class Polinom {
public:
    explicit Polinom(const std::vector<int>& katsayilar = {}) : k{katsayilar} {
        kirp();
    }

    int derece() const {
        return k.empty() ? 0 : static_cast<int>(k.size()) - 1;
    }

    bool sifirMi() const { return k.empty(); }

    int operator[](std::size_t i) const {
        return i < k.size() ? k[i] : 0;
    }

    long long operator()(int x) const {
        long long sonuc{0};
        for (std::size_t i{k.size()}; i > 0; --i) {     // Horner: en yüksek dereceden başla
            sonuc = sonuc * x + k[i - 1];
        }
        return sonuc;
    }

    Polinom& operator+=(const Polinom& sag) {
        if (sag.k.size() > k.size()) {
            k.resize(sag.k.size(), 0);
        }
        for (std::size_t i{0}; i < sag.k.size(); ++i) {
            k[i] += sag.k[i];
        }
        kirp();
        return *this;
    }

    Polinom& operator-=(const Polinom& sag) {
        if (sag.k.size() > k.size()) {
            k.resize(sag.k.size(), 0);
        }
        for (std::size_t i{0}; i < sag.k.size(); ++i) {
            k[i] -= sag.k[i];
        }
        kirp();
        return *this;
    }

    Polinom& operator*=(const Polinom& sag) {
        if (k.empty() || sag.k.empty()) {
            k.clear();
            return *this;
        }
        std::vector<int> sonuc(k.size() + sag.k.size() - 1, 0);
        for (std::size_t i{0}; i < k.size(); ++i) {
            for (std::size_t j{0}; j < sag.k.size(); ++j) {
                sonuc[i + j] += k[i] * sag.k[j];
            }
        }
        k = sonuc;          // x *= x de doğru çalışır: sag okunması bitti
        kirp();
        return *this;
    }

    std::string metin() const {
        if (k.empty()) {
            return "0";
        }
        std::string s;
        for (std::size_t i{k.size()}; i > 0; --i) {
            const std::size_t d{i - 1};
            const int c{k[d]};
            if (c == 0) {
                continue;
            }
            // İşaret: ilk terimde yalnızca "-", sonrakilerde " + " / " - "
            if (s.empty()) {
                if (c < 0) { s += "-"; }
            } else {
                s += (c < 0 ? " - " : " + ");
            }
            const int mutlak{std::abs(c)};
            if (mutlak != 1 || d == 0) {     // 1 katsayısı yazılmaz (sabit terim hariç)
                s += std::to_string(mutlak);
            }
            if (d >= 1) { s += "x"; }
            if (d >= 2) { s += "^" + std::to_string(d); }
        }
        return s;
    }

private:
    std::vector<int> k;         // k[i]: x^i katsayısı

    void kirp() {
        while (!k.empty() && k.back() == 0) {
            k.pop_back();
        }
    }
};

Polinom operator+(Polinom a, const Polinom& b) { return a += b; }
Polinom operator-(Polinom a, const Polinom& b) { return a -= b; }
Polinom operator*(Polinom a, const Polinom& b) { return a *= b; }

bool operator==(const Polinom& a, const Polinom& b) {
    // Kırpılmış olduğu için derece ve katsayılar eşitse polinomlar eşittir.
    // (Alternatif: sınıf içinde friend tanımlayıp a.k == b.k karşılaştırmak.)
    if (a.sifirMi() != b.sifirMi() || a.derece() != b.derece()) {
        return false;
    }
    for (int i{0}; i <= a.derece(); ++i) {
        const auto d{static_cast<std::size_t>(i)};
        if (a[d] != b[d]) {
            return false;
        }
    }
    return true;
}

bool operator!=(const Polinom& a, const Polinom& b) { return !(a == b); }

std::ostream& operator<<(std::ostream& out, const Polinom& p) {
    return out << p.metin();
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Sondaki sıfırları neden her işlemden sonra atıyorsun? Atmasaydın `==` ve `derece()` nasıl bozulurdu?" ve "`metin()`'de katsayı 1 olan terimleri ve sabit terimi nasıl ayırdın?"
2. Değişiklik: `Polinom turev() const` ekle (3x² − x + 5 → 6x − 1). Hangi yardımcıyı yeniden kullandın?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Normal biçim | Sıfırları yalnızca yapıcıda atmak | Her işlemden sonra aynı `kirp()` yardımcısı | `a - a` gibi sonuçlar da doğru |
| Değer hesaplama | `std::pow` ile her terim | Horner yöntemi | Daha az çarpma, `double` yok |
| `p *= p` | Sonucu yerinde yazmak (okunan veriyi bozar) | Ayrı sonuç vektörü, sonda atama | Takma ad (aliasing) güvenliği |
| İndis | `int` ile vektör gezmek, `i - 1`'de alt taşma | `std::size_t i{k.size()}; i > 0; --i` ve `k[i - 1]` | İşaretsiz alt taşma yok |
| Metin | Çok sayıda özel durum `if`'i | İşaret, katsayı, `x`, üs parçalarını sırayla eklemek | Kural tablosu koda doğrudan yansır |

</details>

---

## Adım 9: Ünite Özeti ve Öz Değerlendirme

> LLM oturum sonunda öz değerlendirmeden sonra doldurur.

### 9.1 Performans tablosu

| Adım | Tur / teslim | İlk | Son | Durum |
|---|---|---|---|---|
| 2–3 Kısa cevaplı sorular | /3 | | | |
| 5 Hata odaklı sorular | /3 | | | |
| 6 Kesir: temel operatörler | /3 | /9 test | Rubrik /100 | |
| 7 Kesir: tam sayı türü gibi | /3 | /13 test | Rubrik /100 | |
| 8 Polinom sınıfı (isteğe bağlı) | /3 | /12 test | Rubrik /100 | |

### 9.2 Ünitenin önemli noktaları
1. Operatör aşırı yükleme, `operator+` gibi adı olan bir fonksiyon yazmaktır. Öncelik, birleşme ve işlenen sayısı değişmez; yeni operatör uydurulamaz; `.`, `::`, `?:` ve `sizeof` aşırı yüklenemez.
2. Sol işleneni sizin sınıfınız olmayan operatörler (`<<`, `>>`, `1 + k`) üye olamaz; üye olmayan (gerekirse `friend`) fonksiyon olarak yazılır.
3. Önce bileşik atamayı (`+=`) üye olarak yazın, `+`'yı üye olmayan fonksiyon olarak `+=` ile kurun. Böylece mantık tek yerdedir ve iki işlenende de örtük dönüşüm çalışır.
4. Önek `++x` referans döndürür; sonek `x++` sahte bir `int` parametre alır ve eski değerin kopyasını döndürür.
5. Sınıf `new` ile ayrılmış bellek tutuyorsa yıkıcı, kopya yapıcı ve kopya atama birlikte yazılmalıdır (üçlü kural); aksi hâlde sığ kopya çift `delete`'e yol açar. Modern C++'ta `std::vector` ve akıllı işaretçiler bu yükü kaldırır.

### 9.3 Öz değerlendirme (öğrenci doldurur)

| Soru | Cevap |
|---|---|
| En iyi anladığım konu: | |
| En çok zorlandığım konu ve nedeni: | |
| Kod yazarken en çok yaptığım hata türü: | |
| Bir dahaki ünitede farklı yapacağım şey: | |
| Hâkimiyetim (1–5): | |

### 9.4 Tur sonunda yeniden sorulanlar

| Adım | İlk cevapta yanlış / pas | Tekrarda doğru | Hâlâ zorlanılan |
|---|---|---|---|
| 2 |  |  |  |
| 5 |  |  |  |

"Hâlâ zorlanılan" sorular Gelişim Raporu'na ve sonraki ünitenin aralıklı tekrar sorularına aktarılır.

### 9.5 Sonraki üniteye aktarılacaklar
- Sonraki ünitenin aralıklı tekrar soruları için aday kavramlar: `<<`'ün üye olmaması ve akışı döndürmesi (H3, H4), `+`'yı `+=` ile kurma ve simetri (H6, H7), önek/sonek `++` (H9), `explicit` dönüşüm (H12), üçlü kural (H14, H15). Öğrencinin zayıf olduğu kavramlar önceliklidir.
- Ek alıştırma: Deitel Bölüm 10 alıştırmaları 10.6–10.11 (Complex, HugeInteger, RationalNumber, Polynomial sınıfları) ve 10.12–10.15 (DoubleSubscriptedArray, operator() ile iki boyutlu indis). Numaralar 10. baskıya göredir.

---

## Gelişim Raporu (öğrencinin kendisi için)

> LLM ünite sonunda doldurur. Öğrenci kaydedip sonraki ünitede LLM'e verebilir.

| Alan | İçerik |
|---|---|
| Ünite / tarih | Ünite 10 / |
| Toplam süre | (hedef ≈ 4,2 saat) |
| Genel durum | ✅ Bağımsız tamamladım / 🤝 Bazı adımlar destekli |
| Soru adımları | Adım 2: % → % ( tur); Adım 5: % → % ( tur) |
| Kod görevleri | Adım 6: teslim, /100; Adım 7: teslim, /100; Adım 8: |
| Güçlü olduğum kavramlar | |
| Zayıf kavramlar (Ö) | |
| Tekrar ettiğim hatalar (H) | |
| Pas geçtiğim veya tekrarda da yapamadığım sorular | |
| Sonraki ünitede tekrar edilecekler | |
| Öğretmene veya arkadaşlarıma sormak istediklerim (isteğe bağlı) | |

## İlerleme Kaydı

> LLM her adım sonunda günceller; `durum` veya `ara ver` komutuyla gösterir.

```yaml
unite: 10
mevcut_adim: 1
adim1_kontrol_hatalari: {}   # ör. { O3: 2, O5: 1 }
adim2_turlar: []
adim2_destekli: false
adim5_turlar: []
adim5_destekli: false
vurgulanan_hatalar: []
pas_veya_yanlis: []        # tur sonundaki tekrarda da doğru yapılamayanlar
adim6: { teslim: 0, testler: "0/9", destekli: false, rubrik: null }
adim7: { teslim: 0, testler: "0/13", destekli: false, rubrik: null }
adim8: { teslim: 0, testler: "0/12", destekli: false, rubrik: null, atlandi: false }
ipucu_kullanimi: {}
aralikli_tekrara_aktarilacak: []
notlar: ""
```

