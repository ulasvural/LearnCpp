---
unite_no: 6
unite_basligi: "Fonksiyonlar ve Özyinelemeye Giriş"
kaynak: "Deitel & Deitel, C++ How to Program, 10. baskı (2017), Bölüm 6: Functions and an Introduction to Recursion (6.1–6.23)"
cpp_standardi: "C++20"
onkosul_uniteler: [3, 4, 5]
gecis_esigi: 80
soru_turu_tekrar_hakki: 2
kod_tekrar_hakki: 2
adim8_zorunlu: false
test_cercevesi: doctest 2.4.11
kullanim: "Bireysel çalışma, LLM eğitmen eşliğinde"
kod_klasoru: "kod/"
surum: 2.0
---

# Ünite 6: Fonksiyonlar ve Özyinelemeye Giriş

> **Kaynak:** Deitel, *C++ How to Program*, 10. baskı, Bölüm 6 (6.1–6.23): *Functions and an Introduction to Recursion*.
> **Önkoşul:** Ünite 3 (üye fonksiyonlar, `const`), Ünite 4 ve 5 (tüm kontrol yapıları, mantıksal operatörler).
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
1. Parametreli ve değer döndüren fonksiyonlar tanımlar, prototip ile bildirir ve çağırır; `<cmath>` fonksiyonlarını kullanır.
2. Kapsam ve saklama süresi kurallarını (yerel, `static` yerel, genel) açıklar; fonksiyon çağrı yığınını izler.
3. Değerle ve referansla argüman geçirmeyi ayırt eder; büyük nesneleri `const` referansla geçirir.
4. Varsayılan argüman, fonksiyon aşırı yükleme ve fonksiyon şablonu ile esnek arayüzler yazar.
5. Temel durumu ve özyinelemeli adımı belirleyerek özyinelemeli fonksiyonlar yazar; özyineleme ile yinelemeyi karşılaştırır.

### 0.2 Süre planı

| Adım | İçerik | Hedef süre | Zorunlu mu? |
|---|---|---|---|
| 1 | Özet metni, bölüm bölüm + bölüm başına 3 kontrol sorusu | 45 dk | Evet |
| 2–3 | 20 kısa cevaplı soru + değerlendirme | 35 dk | Evet |
| 4 | Ön sınama + hata tablosu | 20 dk | Evet |
| 5 | 20 hata odaklı soru | 30 dk | Evet |
| 6 | Kolay: asalMi, ebob, ekok | 30 dk | Evet |
| 7 | Orta: Referanslar, aşırı yükleme, şablon | 50 dk | Evet |
| 8 | Zor: Özyinelemeli fonksiyonlar ve Hanoi kuleleri | 80 dk | İsteğe bağlı |
| 9 | Özet ve öz değerlendirme | 15 dk | Evet |
| **Toplam** | | **≈ 3,8 saat** (Adım 8 hariç) | 2–3 ders oturumu |

### 0.3 Geçiş kuralları

| Adım | Geçiş koşulu | Tur / deneme sınırı | Sınır aşılınca |
|---|---|---|---|
| 1 | Puanlanmaz | Bölüm başına 3 kontrol sorusu | 2–3 hatada bölümü yeniden okuma önerilir |
| 2–3 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 4 |
| 5 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 6 |
| 6–8 | Tüm testler (temel + sınır durumları) + kodu açıklama | İlk teslim + 2 tekrar | Rehberli düzeltme, "destekli tamamlandı" |

### 0.4 Bu üniteye özel kapsam notu
Bu üniteden itibaren görevler gerçek fonksiyonlardır: `kod/solutionN.hpp` dosyasında fonksiyonların imzaları verilir, gövdelerini siz yazarsınız. Yardımcı fonksiyon ekleyebilirsiniz. Diziler ve `std::vector` Ünite 7'de, işaretçiler Ünite 8'de gelir; görevler bunlarsız çözülür.

---

## Adım 1: Özet Metin

> Bölüm bölüm okunur. Her bölümden sonra `ilerle` yazın; LLM o bölümle ilgili 3 çoktan seçmeli soru sorar. 2 veya 3 hata yaparsanız bölümü yeniden okumanız önerilir. Bu sorular puanlanmaz.

### Ö1. Fonksiyon tanımlamak, çağırmak ve matematik kütüphanesi
- Büyük programlar küçük, tek işe odaklı parçalara bölünür (**böl ve yönet**). Fonksiyonlar kodun yeniden kullanılmasını sağlar ve tekrarı önler. Ünite 3'teki üye fonksiyonlar bir sınıfa aitti; bu ünitede herhangi bir sınıfa ait olmayan **serbest fonksiyonlar** yazıyoruz.

```cpp
#include <iostream>

int enBuyuk(int x, int y, int z) {        // dönüş türü, ad, parametre listesi
    int sonuc{x};
    if (y > sonuc) { sonuc = y; }
    if (z > sonuc) { sonuc = z; }
    return sonuc;                         // sonucu çağırana döndür
}

int main() {
    std::cout << enBuyuk(4, 9, 2) << '\n'; // çağrı: argümanlar 4, 9, 2 → 9
}
```

- Çağrıda **argümanlar** sırayla **parametrelere** kopyalanır. `return` fonksiyonu bitirir ve değeri çağırana gönderir. `void` fonksiyonlar değer döndürmez; erken bitirmek için `return;` yazılabilir.
- Değer döndürmesi gereken bir fonksiyonun bazı yollarında `return` unutulursa davranış tanımsızdır; derleyici genellikle uyarır.
- `<cmath>` başlığı hazır matematik fonksiyonları sunar. Hepsi `double` döndürür:

| Fonksiyon | Anlamı | Örnek |
|---|---|---|
| `std::sqrt(x)` | Karekök | `std::sqrt(9.0)` → 3 |
| `std::pow(x, y)` | xʸ | `std::pow(2.0, 3)` → 8 |
| `std::fabs(x)` | Mutlak değer | `std::fabs(-2.5)` → 2.5 |
| `std::ceil(x)` / `std::floor(x)` | Yukarı / aşağı yuvarlama | `std::ceil(2.1)` → 3, `std::floor(-2.1)` → −3 |

<details>
<summary>Ö1 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K1.1 | `int kare(int x) { return x * x; }` için `kare(2) + kare(3)` kaçtır? | A) 25<br>B) 13<br>C) 10<br>D) 36 | B | 4 + 9. Her çağrı ayrı bir sonuç döndürür. |
| K1.2 | `std::floor(-2.1)` kaçtır? | A) -2<br>B) -3<br>C) 2<br>D) -2.1 | B | `floor` aşağı (eksi sonsuza doğru) yuvarlar. |
| K1.3 | `void` dönüş türlü bir fonksiyon için hangisi doğrudur? | A) `return 0;` yazılmalıdır<br>B) Değer döndürmez; erken çıkmak için `return;` yazılabilir<br>C) Çağrılamaz<br>D) Parametre alamaz | B | `void` "değer yok" anlamındadır. |

</details>

### Ö2. Prototipler, imzalar, kapsam ve saklama süresi
- Derleyici bir fonksiyonu çağrıdan **önce** görmelidir. Tanım `main`'den sonra yazılacaksa önce bir **prototip** (bildirim) yazılır: `int enBuyuk(int x, int y, int z);`. Prototipte parametre adları isteğe bağlıdır.
- **İmza** = fonksiyon adı + parametre türleri. Dönüş türü imzaya dahil değildir.
- **Argüman dönüştürme**: Argüman türü parametre türüne otomatik çevrilir. `int` → `double` gibi geniş türe **terfi** güvenlidir; `double` → `int` kesri atar (`sqrt` örneğinde değil, kendi `int` parametrelerinizde dikkat edin).
- **Kapsam** bir adın kullanılabildiği bölgedir:
  - **Blok kapsamı**: `{ }` içinde tanımlanan ad blok sonunda biter. Parametreler fonksiyon gövdesinin blok kapsamındadır.
  - **Genel (global) ad alanı kapsamı**: Tüm fonksiyonların dışında tanımlanan ad, dosyanın geri kalanında görünür. İç kapsamda aynı adla tanımlanan değişken dıştakini **gizler**; dıştaki genel değişkene `::x` ile erişilir. Genel değişkenlerden kaçının: herkes değiştirebildiği için hataları bulmak zorlaşır.
- **Saklama süresi**:
  - **Otomatik**: Yerel değişkenler ve parametreler çağrıda oluşur, fonksiyon bitince yok olur.
  - **Statik**: Genel değişkenler ve **`static` yerel değişkenler** program boyunca yaşar. `static` yerel değişken yalnızca **ilk** çağrıda başlatılır ve değerini sonraki çağrılarda korur:

```cpp
int sayac() {
    static int s{0};   // bir kez başlatılır
    return ++s;
}
// sayac(); sayac(); sayac() → 3
```

<details>
<summary>Ö2 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K2.1 | `int sayac() { static int s{0}; return ++s; }` üç kez çağrılırsa üçüncü çağrı ne döndürür? | A) 1<br>B) 3<br>C) 0<br>D) Tanımsız | B | `static` yerel değişken bir kez başlatılır ve değerini korur. |
| K2.2 | Fonksiyonun imzası hangilerinden oluşur? | A) Dönüş türü ve ad<br>B) Ad ve parametre türleri<br>C) Yalnızca ad<br>D) Ad, parametreler ve dönüş türü | B | Dönüş türü imzaya dahil değildir. |
| K2.3 | Genel `int x{10};` ve `main` içinde yerel `int x{5};` varken `std::cout << x << ' ' << ::x;` ne yazar? | A) 5 5<br>B) 10 10<br>C) 5 10<br>D) Derleme hatası | C | Yerel ad geneli gizler; `::x` genel olanı gösterir. |

</details>

### Ö3. Rastgele sayılar ve şans oyunu
- C++11'den beri `<random>` başlığı kullanılır. Bir **motor** (rastgele bit üreteci) ve bir **dağılım** birlikte çalışır:

```cpp
#include <random>
#include <ctime>

std::default_random_engine motor{static_cast<unsigned int>(std::time(nullptr))}; // tohum
std::uniform_int_distribution<int> zar{1, 6};    // 1-6 arası eşit olasılık
int atis{zar(motor)};
```

- Motor aynı **tohum** (seed) ile başlatılırsa her çalıştırmada aynı dizi üretilir; bu, hata ayıklarken yararlıdır. Farklı diziler için tohum olarak zaman veya `std::random_device` kullanılır.
- Eski C kütüphanesindeki `rand() % 6 + 1` hâlâ görülür ama dağılımı ve kalitesi zayıftır; Deitel yeni kodda `<random>` önerir.
- Deitel'in şans oyunu (craps) örneği oyun durumunu **kapsamlı sayım** (`enum class`) ile tutar:

```cpp
enum class Durum {DEVAM, KAZANDI, KAYBETTI};
Durum oyun{Durum::DEVAM};
if (oyun == Durum::KAZANDI) { … }
```

- `enum class` sabitleri sınıf adıyla nitelenir (`Durum::KAZANDI`) ve tam sayılara kendiliğinden dönüşmez. Bu, `int` sihirli sayılarından (0, 1, 2) çok daha okunurdur.

<details>
<summary>Ö3 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K3.1 | `std::uniform_int_distribution<int> d{1, 6};` hangi değerleri üretir? | A) 0–5<br>B) 1–6 (ikisi dahil)<br>C) 1–5<br>D) 0–6 | B | Uniform tam sayı dağılımında iki uç dahildir. |
| K3.2 | Motor her çalıştırmada aynı tohumla başlatılırsa ne olur? | A) Derleme hatası<br>B) Her çalıştırmada aynı sayı dizisi üretilir<br>C) Hep aynı tek sayı üretilir<br>D) Program çöker | B | Bu, tekrarlanabilir testler için kullanışlıdır. |
| K3.3 | `enum class Durum {DEVAM, KAZANDI};` için hangisi doğrudur? | A) `Durum d{KAZANDI};`<br>B) `Durum d{Durum::KAZANDI};`<br>C) `int d{Durum::KAZANDI};`<br>D) `Durum d{1};` | B | `enum class` sabitleri nitelenir ve `int`'e/`int`'ten kendiliğinden dönüşmez. |

</details>

### Ö4. Çağrı yığını ve referans parametreleri
- Her fonksiyon çağrısında **yığına** (stack) bir **etkinlik kaydı** (yığın çerçevesi) eklenir: dönüş adresi, parametreler, yerel değişkenler. Fonksiyon dönünce kayıt yığından çıkar (son giren ilk çıkar). Çok derin çağrılar **yığın taşmasına** yol açar.
- **Değerle geçirme**: Parametre argümanın kopyasıdır; fonksiyondaki değişiklik çağıranı etkilemez.
- **Referansla geçirme**: Parametre türüne `&` eklenir; parametre argümanın **başka bir adıdır** (takma ad). Değişiklik asıl değişkene yapılır:

```cpp
void art(int x) { ++x; }     // kopya artar
void artR(int& x) { ++x; }   // asıl değişken artar

int a{1};
art(a);    // a hâlâ 1
artR(a);   // a artık 2
```

- Referans parametreye **değişken** verilmelidir: `artR(5)` derlenmez.
- Büyük nesneleri (ör. `std::string`) kopyalamamak ama değiştirmemek için **`const` referans** kullanılır: `void yaz(const std::string& metin)`. Hem hızlıdır hem değiştirmeyi engeller. Küçük türler (`int`, `double`, `char`) değerle geçirilir.
- Referans değişkeni tanımlanırken başlatılmalıdır (`int& r{a};`) ve sonradan başka bir değişkene bağlanamaz.
- Yerel bir değişkene referans döndürmek tehlikelidir: fonksiyon bitince değişken yok olur ve referans **sarkar**.
- `inline` anahtar sözcüğü küçük fonksiyonlar için derleyiciye bir öneridir; modern derleyiciler bu kararı genellikle kendileri verir.

<details>
<summary>Ö4 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K4.1 | `void art(int x) { ++x; }` ve `void artR(int& x) { ++x; }` için `int a{1}; art(a); artR(a);` sonrası `a`? | A) 1<br>B) 2<br>C) 3<br>D) 0 | B | `art` kopyayı artırır; yalnızca `artR` asıl değişkeni artırır. |
| K4.2 | Bir `std::string`'i kopyalamadan ve değiştirmeden almak için en uygun parametre? | A) `std::string s`<br>B) `std::string& s`<br>C) `const std::string& s`<br>D) `const std::string s` | C | Referans kopyayı önler, `const` değiştirmeyi engeller. |
| K4.3 | `void artR(int& x)` için hangisi derlenmez? | A) `artR(a);`<br>B) `artR(5);`<br>C) `int& r{a}; artR(r);`<br>D) Hepsi derlenir | B | `const` olmayan referans bir değişkene bağlanmalıdır; `5` geçici bir değerdir. |

</details>

### Ö5. Varsayılan argümanlar, aşırı yükleme ve şablonlar
- **Varsayılan argüman**: Parametreye bir varsayılan değer verilir; çağrıda atlanırsa o kullanılır. Varsayılanlar parametre listesinin **en sağında** olmalıdır ve yalnızca bir kez (genellikle prototipte) yazılır:

```cpp
long long kuvvet(int taban, int us = 2);
kuvvet(5);      // 25
kuvvet(2, 10);  // 1024
```

- **Aşırı yükleme** (overloading): Aynı ada sahip, parametre listeleri (sayı veya tür) farklı fonksiyonlar. Derleyici çağrıdaki argümanlara göre uygun olanı seçer. **Yalnızca dönüş türü farklı** iki fonksiyon aşırı yüklenemez.

```cpp
int kare(int x) { return x * x; }
double kare(double x) { return x * x; }
kare(3);    // int sürümü
kare(1.5);  // double sürümü
```

- **Fonksiyon şablonu**: Mantık aynı, yalnızca tür farklıysa bir kez yazılır; derleyici kullanılan her tür için uygun sürümü üretir:

```cpp
template <typename T>
T enBuyuk(T a, T b) {
    return a > b ? a : b;
}
enBuyuk(3, 7);          // T = int
enBuyuk(2.5, 1.5);      // T = double
enBuyuk(3, 2.5);        // derleme hatası: T hem int hem double olamaz
```

- Şablonun içinde kullanılan işlemler (`>` gibi) o tür için tanımlı olmalıdır. `std::string` için `>` sözlük sırasına göre karşılaştırır.

<details>
<summary>Ö5 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K5.1 | Hangi prototip geçerlidir? | A) `int f(int a = 1, int b);`<br>B) `int f(int a, int b = 1);`<br>C) `int f(int = a, int b);`<br>D) `int f(default int a);` | B | Varsayılan argümanlar en sağdaki parametrelerden başlar. |
| K5.2 | Hangi çift aşırı yüklenemez? | A) `int f(int)` ve `int f(double)`<br>B) `int f(int)` ve `int f(int, int)`<br>C) `int f(int)` ve `double f(int)`<br>D) `void f()` ve `void f(char)` | C | Yalnızca dönüş türü farklıysa derleyici çağrıda hangisini seçeceğini bilemez. |
| K5.3 | `template <typename T> T enBuyuk(T a, T b)` için `enBuyuk(3, 2.5)` ne olur? | A) 3 döner<br>B) 3.0 döner<br>C) Derleme hatası<br>D) 2.5 döner | C | `T` hem `int` hem `double` olarak çıkarılamaz. `enBuyuk<double>(3, 2.5)` yazılabilir. |

</details>

### Ö6. Özyineleme
- **Özyinelemeli fonksiyon** kendini (doğrudan veya dolaylı olarak) çağırır. İki parçası vardır:
  - **Temel durum**: Doğrudan çözülen en basit durum; özyineleme burada durur.
  - **Özyinelemeli adım**: Problemi biraz küçültüp kendini çağırır ve sonucu birleştirir.

```cpp
long long faktoriyel(int n) {
    if (n <= 1) {                 // temel durum
        return 1;
    }
    return n * faktoriyel(n - 1); // özyinelemeli adım
}
```

- `faktoriyel(4)` çağrısı yığında 4 çerçeve açar: 4 · 3 · 2 · 1 = 24. Temel durum yoksa veya adım problemi küçültmüyorsa çağrılar bitmez ve **yığın taşar** (çökme).
- Fibonacci: `fib(n) = fib(n-1) + fib(n-2)`, `fib(0) = 0`, `fib(1) = 1`. Doğrudan özyinelemeli çözüm aynı değerleri defalarca hesaplar; çağrı sayısı üstel büyür (`fib(30)` bir milyonun üzerinde çağrı). Bu örnek, özyinelemenin her zaman verimli olmadığını gösterir.
- **Özyineleme ve yineleme**: İkisi de tekrar sağlar. Yineleme (döngü) genellikle daha hızlıdır ve yığın kullanmaz. Özyineleme, problemin kendisi özyinelemeli tanımlandığında (Hanoi kuleleri, ağaç yapıları) daha doğal ve okunur çözümler verir.

<details>
<summary>Ö6 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K6.1 | Özyinelemeli bir fonksiyonda temel durum unutulursa ne olur? | A) Derleme hatası<br>B) Fonksiyon 0 döndürür<br>C) Çağrılar bitmez, yığın taşar<br>D) Döngüye dönüşür | C | Her çağrı yığına çerçeve ekler; sınır aşılınca program çöker. |
| K6.2 | `fib(0)=0`, `fib(1)=1`, `fib(n)=fib(n-1)+fib(n-2)` için `fib(6)`? | A) 5<br>B) 8<br>C) 13<br>D) 6 | B | 0, 1, 1, 2, 3, 5, 8. |
| K6.3 | Özyineleme için hangisi doğrudur? | A) Her zaman döngüden hızlıdır<br>B) Yığın kullanmaz<br>C) Problem özyinelemeli tanımlıysa daha doğal çözüm verir ama genellikle daha fazla bellek kullanır<br>D) Yalnızca `void` fonksiyonlarda kullanılır | C | Her çağrı bir yığın çerçevesi ekler; yineleme genellikle daha verimlidir. |

</details>

### Ö7. Önceki ünitelerle bağlantı
- Ünite 2–5'te görev kodunu hazır `void f(std::istream& in, std::ostream& out)` iskeletlerine yazdık. Artık bunun nedenini görebilirsiniz: `in` ve `out` **referans parametreleridir**. Testler kendi akışlarını verir; fonksiyon `std::cin`/`std::cout` yerine bu akışlarla çalışır. Akışlar kopyalanamaz, bu yüzden referansla geçirilir.
- Ünite 5'teki asallık kontrolü artık `bool asalMi(int n)` fonksiyonu olur; bir kez yazılır, bir kez test edilir, her yerde kullanılır.
- Ünite 3'teki üye fonksiyonlar da fonksiyondur; farkları bir nesneye bağlı olmaları ve `private` verilere erişebilmeleridir. Üye fonksiyonlar da aşırı yüklenebilir ve varsayılan argüman alabilir.

<details>
<summary>Ö7 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K7.1 | Önceki ünitelerdeki `void f(std::istream& in, std::ostream& out)` iskeletinde akışlar neden referansla geçirilir? | A) Daha kısa yazıldığı için<br>B) Akışlar kopyalanamaz ve fonksiyon testlerin verdiği asıl akışlarla çalışmalıdır<br>C) Derleyici her parametreyi referans ister<br>D) `const` olmaları için | B | Kopyalanmış bir akışa yazılan metin testin akışına ulaşmazdı; zaten akışlar kopyalanamaz. |
| K7.2 | Ünite 5'teki asal kontrolünü bir fonksiyona taşımanın en önemli faydası? | A) Program küçülür<br>B) Kod bir kez yazılır, bir kez test edilir, her yerde kullanılır<br>C) Daha hızlı çalışır<br>D) Döngü gerekmez | B | Yeniden kullanım ve tek yerde düzeltme. |
| K7.3 | Üye fonksiyonu serbest fonksiyondan ayıran nedir? | A) Dönüş türü olamaz<br>B) Bir nesne üzerinden çağrılır ve o sınıfın `private` üyelerine erişebilir<br>C) Aşırı yüklenemez<br>D) Parametre alamaz | B | Üye fonksiyonlar da aşırı yüklenebilir ve varsayılan argüman alabilir. |

</details>

### Ö8. Akılda tutulacak 10 nokta
1. Bir fonksiyon tek bir iş yapsın; adı o işi anlatsın.
2. Çağrıdan önce tanım veya prototip gerekir.
3. İmza = ad + parametre türleri; dönüş türü dahil değildir.
4. Değer döndüren fonksiyonun her yolunda `return` olmalı.
5. Yerel değişken çağrı bitince yok olur; `static` yerel değer korur.
6. Değiştirmek için `T&`, okumak için küçük türlerde değer, büyük türlerde `const T&`.
7. Yerel değişkene referans döndürmeyin.
8. Varsayılan argümanlar sağdan başlar ve bir kez yazılır.
9. Yalnızca dönüş türü farklı fonksiyonlar aşırı yüklenemez; aynı mantık için şablon yazın.
10. Özyinelemede temel durumu önce yazın ve her adımda problemi küçültün.

### Ö9. Terimler sözlüğü

| Türkçe | İngilizce (Deitel) | Kısa tanım |
|---|---|---|
| Fonksiyon prototipi | Function prototype | Fonksiyonun gövdesiz bildirimi |
| İmza | Signature | Ad + parametre türleri |
| Argüman / parametre | Argument / parameter | Çağrıdaki değer / tanımdaki değişken |
| Argüman dönüştürme | Argument coercion | Argümanın parametre türüne çevrilmesi |
| Kapsam | Scope | Adın görünür olduğu bölge |
| Saklama süresi | Storage duration | Değişkenin bellekte kalma süresi |
| Statik yerel değişken | `static` local variable | Çağrılar arasında değerini koruyan yerel değişken |
| Çağrı yığını | Function-call stack | Etkinlik kayıtlarının tutulduğu yığın |
| Değerle / referansla geçirme | Pass-by-value / pass-by-reference | Kopya / takma ad ile geçirme |
| Sarkan referans | Dangling reference | Yok olmuş nesneye işaret eden referans |
| Varsayılan argüman | Default argument | Atlanırsa kullanılan değer |
| Aşırı yükleme | Function overloading | Aynı adlı, farklı parametreli fonksiyonlar |
| Fonksiyon şablonu | Function template | Türden bağımsız yazılan fonksiyon kalıbı |
| Özyineleme / temel durum | Recursion / base case | Kendini çağırma / doğrudan çözülen durum |
| Kapsamlı sayım | Scoped enumeration (`enum class`) | Adlandırılmış sabitler kümesi |

---

## Adım 2: Kısa Cevaplı Açık Uçlu Sorular (20 soru)

> Sorular LLM tarafından **tek tek** sorulur. Her cevabı 1–3 cümle veya kısa bir kod parçası olarak yazın. Bilmiyorsanız `pas` yazın. Yanlış, kısmen doğru veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.
> S18–S20 aralıklı tekrar soruları Ünite 3, 4 ve 5'ten gelir.

| # | Soru | Bölüm | Tür |
|---|---|---|---|
| S1 | Fonksiyon prototipi nedir? Ne zaman gereklidir? | Ö2 | Hatırlama |
| S2 | Özyinelemeli bir fonksiyonun iki zorunlu parçası nedir? | Ö6 | Hatırlama |
| S3 | `<random>` ile 1–6 arası zar atmak için hangi iki nesne gerekir? | Ö3 | Hatırlama |
| S4 | Değerle geçirme ile referansla geçirme arasındaki farkı bir örnekle açıklayın. | Ö4 | Anlama |
| S5 | Bir `std::string` parametresi için neden `const std::string&` tercih edilir? `int` için neden gerekmez? | Ö4 | Anlama |
| S6 | Aşırı yükleme ile fonksiyon şablonu arasında ne zaman hangisini seçersiniz? | Ö5 | Anlama |
| S7 | Doğrudan özyinelemeli Fibonacci neden yavaştır? | Ö6 | Anlama |
| S8 | `int f(int n) { if (n == 0) { return 0; } return n + f(n - 1); }` için `f(4)` kaçtır? Kaç çağrı yapılır? | Ö6 | Kod izleme |
| S9 | `void d(int a, int& b) { a = a * 2; b = b * 2; }` için `int x{3}, y{5}; d(x, y);` sonrası `x` ve `y`? | Ö4 | Kod izleme |
| S10 | `int g(int a, int b = 10, int c = 100) { return a + b + c; }` için `g(1)`, `g(1, 2)` ve `g(1, 2, 3)` kaçtır? | Ö5 | Kod izleme |
| S11 | `int t() { static int n{5}; n += 5; return n; }` iki kez çağrılırsa ikinci çağrı ne döndürür? Ya `static` olmasaydı? | Ö2 | Kod izleme |
| S12 | `int kare(int x) { x * x; }` derlenir mi? Çağrıldığında ne olur? Düzeltin. | Ö1 | Hata bulma |
| S13 | `int& enBuyukRef() { int m{5}; return m; }` neden tehlikelidir? | Ö4 | Hata bulma |
| S14 | `int topla(int a, int b);` ve `double topla(int a, int b);` neden birlikte bulunamaz? | Ö5 | Hata bulma |
| S15 | İki `int`'in yerini değiştiren `takas` fonksiyonunu yazın. | Ö4 | Uygulama |
| S16 | `n!` değerini özyinelemeli hesaplayan `long long faktoriyel(int n)` fonksiyonunu yazın. | Ö6 | Uygulama |
| S17 | Herhangi bir türden iki değerin küçüğünü döndüren `enKucuk` fonksiyon şablonunu yazın. | Ö5 | Uygulama |
| S18 | Ünite 5: `switch`'te `break` unutulursa ne olur? | Ünite 5 | Aralıklı tekrar |
| S19 | Ünite 5: `x != 0 && 10 / x > 1` koşulu neden güvenlidir? | Ünite 5 | Aralıklı tekrar |
| S20 | Ünite 4: `int t{7}, a{2}; double o = t / a;` sonrası `o` kaçtır? Nasıl düzeltilir? | Ünite 4 | Aralıklı tekrar |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Beklenen cevap | Tam puan için anahtar kavramlar | Kısmi puan (0,5) koşulu | Kabul edilen alternatifler |
|---|---|---|---|---|
| S1 | Gövdesi olmayan bildirim (dönüş türü, ad, parametre türleri). Fonksiyon tanımından önce çağrılacaksa gerekir. | gövdesiz bildirim; çağrıdan önce | Biri | Başlık dosyalarında kullanım |
| S2 | Temel durum ve problemi küçülten özyinelemeli adım. | ikisi | Biri | — |
| S3 | Bir motor (ör. `std::default_random_engine`) ve dağılım (`std::uniform_int_distribution<int>{1, 6}`). | motor; dağılım | Biri | `std::mt19937` |
| S4 | Değerle: fonksiyon kopyayla çalışır, asıl değişken değişmez. Referansla: parametre takma addır, değişiklik asıl değişkene yansır. | kopya; takma ad; örnek | Örnek yok | — |
| S5 | Kopyalama maliyeti önlenir ve `const` değiştirmeyi engeller. `int` küçüktür, kopyalamak ucuzdur. | kopya maliyeti; const; küçük tür | Biri | — |
| S6 | İşlem farklıysa (tür başına farklı mantık) aşırı yükleme; mantık aynı, yalnızca tür farklıysa şablon. | farklı mantık; aynı mantık | Biri | — |
| S7 | Aynı alt problemler defalarca hesaplanır; çağrı sayısı üstel büyür. | tekrar hesaplama; üstel | Biri | — |
| S8 | 10; 5 çağrı (`f(4)`…`f(0)`) | değer; çağrı sayısı | Biri | — |
| S9 | `x` 3, `y` 10 | iki değer | Biri | — |
| S10 | 111, 103, 6 | üç değer | İki değer | — |
| S11 | 15; `static` olmasaydı her çağrı 10 döndürürdü. | 15; 10 | Biri | — |
| S12 | Derlenir (uyarıyla) ama `return` yok; değer tanımsızdır. `return x * x;` | return eksik; tanımsız | Düzeltme var, neden yok | — |
| S13 | `m` yereldir ve fonksiyon bitince yok olur; döndürülen referans sarkar. | yerel; sarkan referans | — | — |
| S14 | İmzaları aynıdır; yalnızca dönüş türü farklı olan fonksiyonlar aşırı yüklenemez. | aynı imza | — | — |
| S15 | `void takas(int& a, int& b) { const int g{a}; a = b; b = g; }` | referans parametreler; geçici değişken | Değerle parametre | — |
| S16 | `long long faktoriyel(int n) { if (n <= 1) { return 1; } return n * faktoriyel(n - 1); }` | temel durum; adım | Temel durum `n == 0` ve negatifler düşünülmemiş: tam puan | — |
| S17 | `template <typename T> T enKucuk(T a, T b) { return a < b ? a : b; }` | template; tek T; karşılaştırma | Sözdizimi küçük hata | `if…else` ile |
| S18 | Akış sonraki `case`'in deyimlerine düşer. | düşme | — | — |
| S19 | Kısa devre: `x` 0 ise sol taraf yanlıştır ve bölme hiç yapılmaz. | kısa devre | — | — |
| S20 | 3. `static_cast<double>(t) / a` (3.5). | 3; düzeltme | Biri | `t / 2.0` |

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
| Ö1 Tanım, çağrı, `<cmath>` | S12 |
| Ö2 Prototip, kapsam, saklama süresi | S1, S11 |
| Ö3 Rastgele sayılar, `enum class` | S3 |
| Ö4 Çağrı yığını, referanslar | S4, S5, S9, S13, S15 |
| Ö5 Varsayılan argüman, aşırı yükleme, şablon | S6, S10, S14, S17 |
| Ö6 Özyineleme | S2, S7, S8, S16 |
| Ö7 Önceki üniteler | S18, S19, S20 |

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
| Ö-S1 | `void takas(int a, int b) { int g{a}; a = b; b = g; }` | H5 |
| Ö-S2 | `int f(int a = 0, int b);` | H9 |
| Ö-S3 | `int g(int n) { return n * g(n - 1); }` | H12 |
| Ö-S4 | `int main() { std::cout << kare(3); }`<br>`int kare(int x) { return x * x; }` | H1 |
| Ö-S5 | `bool cift(int n) { if (n % 2 == 0) { return true; } }` | H3 |

### 4.2 Hata tablosu

| # | Hata | Hatalı kod | Doğru kod | Neden olur? | Belirti | Kaynak |
|---|---|---|---|---|---|---|
| H1 | Fonksiyonu bildirmeden çağırmak | Tanım `main`'den sonra, prototip yok | Prototip eklemek veya tanımı yukarı almak | Derleyicinin yukarıdan aşağı okuduğunu bilmemek | Derleme: "was not declared in this scope" | 6.5 |
| H2 | Prototip ile tanımın uyuşmaması | `int f(int);` ama `int f(double x) {…}` | Aynı parametre türleri | Sonradan değiştirip birini unutmak | Bağlama hatası: "undefined reference" | 6.5 |
| H3 | Bazı yollarda `return` unutmak | `if (…) { return true; }` sonrası yok | Her yolda `return` | Yalnızca "mutlu yolu" düşünmek | Uyarı; tanımsız davranış | 6.4 |
| H4 | Prototip veya tanım başlığından sonra `;` / eksik `;` | `int f(int x); { … }` | `int f(int x) { … }` | Prototip ile tanımı karıştırmak | Derleme hatası | 6.4 |
| H5 | Değiştirmesi gereken parametreyi değerle geçirmek | `void takas(int a, int b)` | `void takas(int& a, int& b)` | Kopya çalıştığını bilmemek | Mantık: çağıranın değişkenleri değişmez | 6.15 |
| H6 | Büyük nesneyi gereksiz kopyalamak | `void yaz(std::string s)` | `void yaz(const std::string& s)` | Maliyeti düşünmemek | Yavaşlık (büyük verilerde) | 6.15 |
| H7 | Yerel değişkene referans döndürmek | `int& f() { int x{1}; return x; }` | Değer döndürmek: `int f()` | Yaşam süresini bilmemek | Tanımsız davranış, rastgele değerler | 6.15 |
| H8 | Fonksiyon içinde parametreyle aynı adda yerel değişken tanımlamak | `int f(int x) { int x{0}; … }` | Farklı ad | Gizleme kurallarını bilmemek | Derleme hatası (aynı kapsam) | 6.11 |
| H9 | Varsayılan argümanı soldaki parametreye vermek | `int f(int a = 0, int b);` | `int f(int a, int b = 0);` | Kuralı bilmemek | Derleme hatası | 6.16 |
| H10 | Yalnızca dönüş türüyle aşırı yüklemek | `int f(int);` ve `double f(int);` | Farklı ad veya farklı parametre | İmzayı yanlış bilmek | Derleme hatası | 6.18 |
| H11 | Şablonda farklı türde argümanlar vermek | `enBuyuk(3, 2.5)` | `enBuyuk(3.0, 2.5)` veya `enBuyuk<double>(3, 2.5)` | Tür çıkarımını bilmemek | Derleme: "deduced conflicting types" | 6.19 |
| H12 | Özyinelemede temel durumu unutmak | `int g(int n) { return n * g(n - 1); }` | `if (n <= 1) { return 1; }` önce | Durma koşulunu düşünmemek | Yığın taşması (çökme) | 6.20 |
| H13 | Özyinelemeli adımın temel duruma yaklaşmaması | `return f(n);` veya `f(n + 1)` (temel durum `n == 0`) | `f(n - 1)` | Adımı yanlış kurmak | Yığın taşması | 6.20 |
| H14 | Özyinelemeli çağrının sonucunu kullanmamak | `if (…) { f(n - 1); }` (sonuç atılıyor) | `return f(n - 1);` | `return`'ü unutmak | Yanlış sonuç | 6.20 |
| H15 | `rand() % n` veya her çağrıda yeni motor oluşturmak | Fonksiyon içinde `std::default_random_engine m{time(0)};` | Motoru bir kez oluşturmak | Tohumun anlamını bilmemek | Aynı saniyede hep aynı sayı | 6.9 |

### 4.3 Tekrar turu vurgu biçimi
Tekrar turunda öğrencinin hata yaptığı satırlar **⚠** ve kalın yazıyla işaretlenir, altına not eklenir:

> **Dikkat (H5):** `void takas(int a, int b)` yazdın; `a` ve `b` kopyadır. Kendine sor: "Fonksiyon bittikten sonra `main`'deki `x` ve `y` değişti mi?"

---

## Adım 5: Hata Odaklı Sorular (20 soru)

> Sorular tek tek sorulur. Çoktan seçmelilerde tek harf, diğerlerinde 1–3 cümle yazın. Bilmiyorsanız `pas` yazın. Yanlış veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.

| # | Tür | Soru | Ölçülen hata |
|---|---|---|---|
| Q1 | Çoktan seçmeli | `main` içinde `kup(2)` çağrılıyor, `kup`'un tanımı `main`'den sonra ve prototip yok. Sonuç?<br>A) 8 yazar B) Derleme hatası C) Bağlama hatası D) 0 yazar | H1 |
| Q2 | Çoktan seçmeli | Prototip `int alan(int, int);`, tanım `int alan(double e, double b) {…}`. Çağrı `alan(2, 3)`. Sonuç?<br>A) Çalışır B) Derleme hatası: tanım yok C) Bağlama hatası: `alan(int, int)` tanımı bulunamaz D) 0 döner | H2 |
| Q3 | Çoktan seçmeli | `void takas(int a, int b)` ile `int x{1}, y{2}; takas(x, y);` sonrası?<br>A) `x` 2, `y` 1 B) `x` 1, `y` 2 C) Derleme hatası D) İkisi de 2 | H5 |
| Q4 | Çoktan seçmeli | Hangisi bir metni kopyalamadan ve değiştirmeden okumak için en uygundur?<br>A) `void f(std::string s)` B) `void f(std::string& s)` C) `void f(const std::string& s)` D) `void f(std::string* s)` | H6 |
| Q5 | Çoktan seçmeli | Hangi prototip derlenir?<br>A) `void f(int a = 1, int b, int c = 3);` B) `void f(int a, int b = 2, int c = 3);` C) `void f(int a = 1, int b);` D) `void f(int = 1, int);` | H9 |
| Q6 | Çoktan seçmeli | Hangi çift birlikte derlenir?<br>A) `int h(int);` ve `long h(int);` B) `void h(int);` ve `int h(int);` C) `int h(int);` ve `int h(char);` D) A ve C | H10 |
| Q7 | Çoktan seçmeli | `template <typename T> T kucuk(T a, T b)` için hangisi derlenir?<br>A) `kucuk(1, 2.0)` B) `kucuk('a', 98)` C) `kucuk<double>(1, 2.0)` D) Hiçbiri | H11 |
| Q8 | Çoktan seçmeli | `int t(int n) { if (n == 0) { return 0; } return n + t(n - 2); }` için `t(5)` ne olur?<br>A) 9 B) 15 C) Temel duruma hiç ulaşılmaz, yığın taşar D) 5 | H13 |
| Q9 | Çoktan seçmeli | `int& f() { int x{7}; return x; }` için doğru ifade?<br>A) Güvenlidir, 7 döner B) Derlenmez C) Sarkan referans, tanımsız davranış D) `x` statik olur | H7 |
| Q10 | Çoktan seçmeli | `int f(int x) { int x{0}; return x; }` için ne olur?<br>A) 0 döner B) Parametre değerini döndürür C) Derleme hatası D) Uyarı, 0 döner | H8 |
| Q11 | Hata bul | Bu fonksiyon `n` negatifken ne döndürür? Hatayı bulun ve düzeltin.<br>`int isaret(int n) { if (n > 0) { return 1; } if (n == 0) { return 0; } }` | H3 |
| Q12 | Hata bul | Neden çöküyor? Düzeltin.<br>`long long fak(int n) { return n * fak(n - 1); }` | H12 |
| Q13 | Hata bul | `palindrom` bazen yanlış sonuç veriyor. Neden?<br>`bool p(const std::string& s, int b, int e) { if (b >= e) { return true; } if (s[b] != s[e]) { return false; } p(s, b + 1, e - 1); return true; }` | H14 |
| Q14 | Hata bul | `int zar() { std::default_random_engine m{static_cast<unsigned>(std::time(nullptr))}; std::uniform_int_distribution<int> d{1, 6}; return d(m); }` bir döngüde 10 kez çağrılınca hep aynı sayı geliyor. Neden? | H15 |
| Q15 | Kod izleme | `int a(int n) { if (n <= 0) { return 0; } return 1 + a(n / 2); }` için `a(10)`? | H13 |
| Q16 | Kod izleme | `void f(int& r, int v) { r += v; v += r; }` için `int x{2}, y{3}; f(x, y);` sonrası `x` ve `y`? | H5 |
| Q17 | Kod izleme | `double ort(int a, int b) { return (a + b) / 2; }` için `ort(3, 4)` kaçtır? Neden? | Ö1 |
| Q18 | Çoktan seçmeli (aralıklı tekrar) | Ünite 5: `for (int i{0}; i < 3; ++i) { for (int j{0}; j < 2; ++j) { ++k; } }` (`k` 0'dan) sonrası `k`?<br>A) 5 B) 6 C) 3 D) 2 | Ünite 5 |
| Q19 | Çoktan seçmeli (aralıklı tekrar) | Ünite 5: `!(a >= 0 && a <= 9)` hangisine eşittir?<br>A) `a < 0 \|\| a > 9` B) `a < 0 && a > 9` C) `a > 0 \|\| a < 9` D) `a <= 0 \|\| a >= 9` | Ünite 5 |
| Q20 | Açık uçlu (aralıklı tekrar) | Ünite 3: Sınıfın veri üyesini parametreyle aynı adla gölgelemek (`void setAd(std::string ad) { ad = ad; }`) neden hatadır? | Ünite 3 |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Doğru cevap | Anahtar kavramlar (açık uçlu) | Kısmi puan koşulu | Çeldiricilerin dayandığı yanılgı |
|---|---|---|---|---|
| Q1 | B | — | — | A: derleyicinin ileriyi gördüğünü sanmak |
| Q2 | C | — | — | B: hatanın derlemede yakalandığını sanmak |
| Q3 | B | — | — | A: kopyayı fark etmemek |
| Q4 | C | — | — | B: değiştirmeye izin verir |
| Q5 | B | — | — | A, C, D: varsayılanın solda olabileceğini sanmak |
| Q6 | C | — | — | A, B, D: dönüş türüyle aşırı yüklemenin mümkün olduğunu sanmak |
| Q7 | C | — | — | A, B: farklı türlerden `T` çıkarımı |
| Q8 | C (5, 3, 1, −1, −3, … 0'a hiç eşit olmaz) | — | — | A: temel durumun yakalanacağını sanmak |
| Q9 | C | — | — | A: yaşam süresini bilmemek |
| Q10 | C | — | — | A: gizlemenin aynı kapsamda olabileceğini sanmak |
| Q11 | Negatifte `return` yok; tanımsız değer döner. Sona `return -1;` ekleyin. | eksik yol; düzeltme | Biri | — |
| Q12 | Temel durum yok; sonsuz özyineleme, yığın taşması. `if (n <= 1) { return 1; }` | temel durum; düzeltme | Biri | — |
| Q13 | Özyinelemeli çağrının sonucu atılıyor ve hep `true` dönüyor. `return p(s, b + 1, e - 1);` | sonucu döndürme | — | — |
| Q14 | Her çağrıda motor yeniden oluşturuluyor ve aynı saniyede aynı tohumla başlıyor. Motoru bir kez (ör. `static`) oluşturun. | yeniden tohumlama; tek motor | Biri | — |
| Q15 | 4 (10 → 5 → 2 → 1 → 0) | — | — | — |
| Q16 | `x` 5, `y` 3 | iki değer | Biri | — |
| Q17 | 3; `(a + b) / 2` tam sayı bölmesidir, sonra `double`'a çevrilir. `2.0` ile bölünmeli. | 3; tam sayı bölmesi | Biri | — |
| Q18 | B | — | — | A: toplamak |
| Q19 | A | — | — | B: De Morgan'da `&&`'yi korumak |
| Q20 | Parametre veri üyesini gizler; `ad = ad` parametreyi kendine atar, veri üyesi değişmez. | gizleme; değişmeyen üye | — | — |

</details>

### 5.1 Soru → hata eşlemesi

| Hata | Ölçen sorular |
|---|---|
| H1 | Q1 |
| H2 | Q2 |
| H3 | Q11 |
| H4 | — (Ö-S ve kod görevlerinde gözlenir) |
| H5 | Q3, Q16 |
| H6 | Q4 |
| H7 | Q9 |
| H8 | Q10 |
| H9 | Q5 |
| H10 | Q6 |
| H11 | Q7 |
| H12 | Q12 |
| H13 | Q8, Q15 |
| H14 | Q13 |
| H15 | Q14 |

### 5.2 Karar
- **≥ %80:** Adım 6'ya geçilir.
- **< %80, tekrar hakkı varsa:** Yanlış soruların H satırları vurgulanır → Adım 4 → yeni varyant sorularla Adım 5.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 6–8: Kodlama Görevleri

### Bu ünite için çalışma biçimi
Bu üniteden itibaren görevler **gerçek fonksiyonlardır**. `kod/solutionN.hpp` dosyasında fonksiyonların adları, parametreleri ve dönüş türleri verilmiştir; gövdeleri siz yazarsınız. Testler fonksiyonlarınızı doğrudan çağırır ve dönen değerleri kontrol eder.

- İmzaları (ad, parametre türleri, `&` işaretleri, varsayılan argümanlar, dönüş türü) değiştirmeyin.
- `return 0; // TODO` gibi geçici satırları kendi kodunuzla değiştirin. Bir görevde birden çok fonksiyon varsa onları tek tek yazıp testleri her seferinde çalıştırabilirsiniz; yazmadığınız fonksiyonların testleri kalır.
- Gerekirse dosyaya kendi **yardımcı fonksiyonlarınızı** ekleyebilirsiniz.
- `hanoi` gibi çıktı üreten fonksiyonlarda `std::cout` yerine `out` parametresini kullanın.

**LLM'e teslim:** Testleri GitHub Codespaces'te çalıştırın, sonra `solutionN.hpp` içeriğini ve test çıktısının tamamını LLM'e yapıştırın. LLM kodu çalıştıramaz; sizin yapıştırdığınız çıktıya göre değerlendirir.

**Testler:** Her görevde iki grup test vardır: *Temel* (problemdeki örnekler) ve *Sınır durumları*. İkisi de aynı dosyadadır ve birlikte çalışır.

**Derleme ve test (N = 6, 7, 8):** Codespaces'te görevin dosyası açıkken **Ctrl+Shift+B** (Mac: Cmd+Shift+B), durum çubuğundaki **Test N** düğmesi ya da terminalde:

```bash
calistir N                  # Codespaces terminali (unite06/ klasörü içindeyken bu ünite test edilir)
bash calistir.sh N          # unite06/kod/ klasöründe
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
| Ünite konularının doğru kullanımı | 10 | Fonksiyonlar tek işe odaklı; doğru parametre geçirme (değer / referans / `const&`); aşırı yükleme ve şablon uygun yerde; özyinelemede açık temel durum | Çoğunlukla doğru | Belirgin yanlış kullanım | Konu uygulanmamış |
| Verimlilik | 5 | Gereksiz hesap veya kopya yok | Küçük tekrar | Belirgin tekrar | — |
| Kodu açıklama ve değişiklik | 10 | Açıklama net, sorular ve küçük değişiklik doğru | Küçük eksik | Yüzeysel | Açıklayamıyor |

---

### Adım 6: asalMi, ebob, ekok (Kolay)

#### Problem
Üç fonksiyon yazın:

| Fonksiyon | Davranış |
|---|---|
| `bool asalMi(int n)` | `n` asalsa `true`. 2'den küçük sayılar (0, 1, negatifler) asal değildir. `int`'in en büyük değeri (2147483647) için de doğru ve **taşmadan** çalışmalıdır. |
| `int ebob(int a, int b)` | En büyük ortak bölen, her zaman negatif olmayan. `ebob(0, 9) == 9`, `ebob(0, 0) == 0`, `ebob(-12, 18) == 6`. |
| `int ekok(int a, int b)` | En küçük ortak kat, negatif olmayan. Biri 0 ise 0. `ebob`'u kullanarak hesaplayın. Sonuç `int`'e sığıyorsa ara hesap da taşmamalıdır (`ekok(60000, 50000) == 300000`). |

#### Örnekler

| Çağrı | Sonuç |
|---|---|
| `asalMi(97)` | `true` |
| `asalMi(1)` | `false` |
| `ebob(12, 18)` | `6` |
| `ekok(4, 6)` | `12` |

> İpucu: Öklid algoritması: `ebob(a, b) = ebob(b, a % b)`, `b` 0 olunca sonuç `a`. `ekok = a / ebob(a, b) * b`: önce bölüp sonra çarpmak taşmayı önler. `bolen * bolen <= n` koşulu, `n` `int`'in sınırına yakınken taşar; `bolen <= n / bolen` aynı anlamı taşmadan verir. Sanitizer taşmayı `runtime error: signed integer overflow` satırıyla bildirir.

#### Arayüz (`kod/solution6.hpp`)

```cpp
#pragma once

// Adım 6: Üç fonksiyonu tamamlayın. Adlar, parametreler ve dönüş türleri
// değiştirilemez. İsterseniz yardımcı fonksiyonlar ekleyebilirsiniz.

// n asal ise true döndürür. 2'den küçük sayılar asal değildir.
bool asalMi(int n) {
    return false; // TODO
}

// a ve b'nin en büyük ortak böleni (her zaman negatif olmayan).
// ebob(0, 0) == 0 kabul edilir.
int ebob(int a, int b) {
    return 0; // TODO
}

// a ve b'nin en küçük ortak katı (negatif olmayan). Biri 0 ise sonuç 0.
// ebob fonksiyonunu kullanın.
int ekok(int a, int b) {
    return 0; // TODO
}
```

#### Testler (`kod/tests6.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"

TEST_SUITE("Adim 6 - Temel: asalMi, ebob, ekok") {
    TEST_CASE("asalMi: kucuk asallar") {
        CHECK(asalMi(2));
        CHECK(asalMi(3));
        CHECK(asalMi(13));
        CHECK(asalMi(97));
    }
    TEST_CASE("asalMi: bilesik sayilar") {
        CHECK_FALSE(asalMi(4));
        CHECK_FALSE(asalMi(15));
        CHECK_FALSE(asalMi(91));
    }
    TEST_CASE("ebob: ornekler") {
        CHECK(ebob(12, 18) == 6);
        CHECK(ebob(17, 5) == 1);
        CHECK(ebob(100, 75) == 25);
    }
    TEST_CASE("ekok: ornekler") {
        CHECK(ekok(4, 6) == 12);
        CHECK(ekok(7, 3) == 21);
        CHECK(ekok(12, 18) == 36);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: asalMi 0, 1 ve negatif") {
        CHECK_FALSE(asalMi(0));
        CHECK_FALSE(asalMi(1));
        CHECK_FALSE(asalMi(-7));
    }
    TEST_CASE("Sinir: asalMi tam kareler ve buyuk asal") {
        CHECK_FALSE(asalMi(49));
        CHECK_FALSE(asalMi(10201));     // 101 * 101
        CHECK(asalMi(2147483647));      // en buyuk int; bolen * bolen tasmamali
    }
    TEST_CASE("Sinir: ebob sifir ve negatif") {
        CHECK(ebob(0, 9) == 9);
        CHECK(ebob(9, 0) == 9);
        CHECK(ebob(0, 0) == 0);
        CHECK(ebob(-12, 18) == 6);
        CHECK(ebob(-12, -18) == 6);
    }
    TEST_CASE("Sinir: ekok sifir ve negatif") {
        CHECK(ekok(0, 5) == 0);
        CHECK(ekok(-4, 6) == 12);
    }
    TEST_CASE("Sinir: ekok buyuk degerler (once bol, sonra carp)") {
        CHECK(ekok(60000, 50000) == 300000);    // 60000 * 50000 int'e sigmaz
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once

bool asalMi(int n) {
    if (n < 2) {
        return false;
    }
    // bolen * bolen <= n yazılırsa n büyükken çarpım int'i taşırır
    for (int bolen{2}; bolen <= n / bolen; ++bolen) {
        if (n % bolen == 0) {
            return false;            // bir bölen bulundu
        }
    }
    return true;
}

// Öklid algoritması (yinelemeli)
int ebob(int a, int b) {
    if (a < 0) { a = -a; }           // parametreler değerle geçtiği için kopyadır
    if (b < 0) { b = -b; }
    while (b != 0) {
        const int kalan{a % b};
        a = b;
        b = kalan;
    }
    return a;
}

int ekok(int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    if (a < 0) { a = -a; }
    if (b < 0) { b = -b; }
    return a / ebob(a, b) * b;       // önce böl: taşmayı geciktirir
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`asalMi(2147483647)` testinde `bolen * bolen` neden taşar, senin koşulun neden taşmaz?" ve "`ekok` neden `ebob`'u çağırıyor? Bu, fonksiyonların hangi faydasını gösteriyor?"
2. Değişiklik: `ebob`'un **özyinelemeli** bir sürümünü `ebobOz` adıyla yaz ve birkaç değerde iki sürümün aynı sonucu verdiğini kendi testinle göster.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Asal döngüsü | `for (bolen < n)` | `bolen <= n / bolen` + erken `return false` | Hızlı ve taşmasız |
| Erken dönüş | `bool sonuc` bayrağı + `break` + sonda `return sonuc` | Bölen bulunca hemen `return false;` | Fonksiyonda erken dönüş akışı sadeleştirir |
| EBOB | 1'den `min(a, b)`'ye kadar tüm sayıları denemek | Öklid algoritması | Logaritmik adım sayısı |
| EKOK | `a * b / ebob(a, b)` | `a / ebob(a, b) * b` | Ara çarpım taşmaz |
| Mutlak değer | Kodu iki fonksiyonda tekrar etmek | `std::abs` (`<cstdlib>`) veya küçük bir yardımcı fonksiyon | Tekrar yok |

</details>

---

### Adım 7: Referanslar, Aşırı Yükleme, Şablon (Orta)

#### Problem
Aşağıdaki fonksiyonları yazın. Her biri bu ünitenin bir konusunu çalıştırır:

| Fonksiyon | Davranış | Konu |
|---|---|---|
| `void takas(int& a, int& b)` | İki değişkenin değerlerini değiş tokuş eder. | Referans parametre |
| `void sirala(int& a, int& b, int& c)` | Üç değişkeni küçükten büyüğe sıralar (`a <= b <= c`). `takas`'ı kullanın. | Referans, fonksiyon yeniden kullanımı |
| `long long kuvvet(int taban, int us = 2)` | `tabanᵘˢ`. `us` negatifse 0, `us` 0 ise 1. `us` verilmezse kare. `std::pow` kullanmayın. | Varsayılan argüman |
| `double ortalama(int a, int b)` ve `double ortalama(int a, int b, int c)` | İki ve üç sayının ortalaması (kesirli). | Aşırı yükleme |
| `template <typename T> T enBuyuk(T a, T b, T c)` | Üç değerin en büyüğü; `int`, `double`, `char`, `std::string` ile çalışmalı. | Fonksiyon şablonu |

#### Örnekler

| Çağrı | Sonuç |
|---|---|
| `int a{9}, b{2}, c{5}; sirala(a, b, c);` | `a` 2, `b` 5, `c` 9 |
| `kuvvet(5)` / `kuvvet(2, 10)` / `kuvvet(2, -1)` | `25` / `1024` / `0` |
| `ortalama(3, 4)` / `ortalama(1, 2, 4)` | `3.5` / `2.333…` |
| `enBuyuk(std::string{"elma"}, std::string{"armut"}, std::string{"kiraz"})` | `"kiraz"` |

#### Arayüz (`kod/solution7.hpp`)

```cpp
#pragma once

// Adım 7: Fonksiyonları tamamlayın. Adlar, parametreler (referanslar dahil),
// varsayılan argümanlar ve dönüş türleri değiştirilemez.

// a ile b'nin değerlerini değiş tokuş eder.
void takas(int& a, int& b) {
    // TODO
}

// Üç değişkeni küçükten büyüğe sıralar: sonunda a <= b <= c olur.
// takas fonksiyonunu kullanın.
void sirala(int& a, int& b, int& c) {
    // TODO
}

// taban üzeri us. us negatifse 0 döndürür. us verilmezse kare alır.
long long kuvvet(int taban, int us = 2) {
    return 0; // TODO
}

// İki ve üç sayının ortalaması (aşırı yüklenmiş iki fonksiyon).
double ortalama(int a, int b) {
    return 0.0; // TODO
}

double ortalama(int a, int b, int c) {
    return 0.0; // TODO
}

// Üç değerden en büyüğü; her türle çalışan fonksiyon şablonu.
template <typename T>
T enBuyuk(T a, T b, T c) {
    return a; // TODO
}
```

#### Testler (`kod/tests7.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <string>

TEST_SUITE("Adim 7 - Temel: Referanslar, varsayilan arguman, asiri yukleme, sablon") {
    TEST_CASE("takas") {
        int x{3}, y{8};
        takas(x, y);
        CHECK(x == 8);
        CHECK(y == 3);
    }
    TEST_CASE("sirala: karisik sira") {
        int a{9}, b{2}, c{5};
        sirala(a, b, c);
        CHECK(a == 2);
        CHECK(b == 5);
        CHECK(c == 9);
    }
    TEST_CASE("kuvvet: varsayilan arguman ve acik us") {
        CHECK(kuvvet(5) == 25);
        CHECK(kuvvet(2, 10) == 1024);
        CHECK(kuvvet(-3, 3) == -27);
    }
    TEST_CASE("ortalama: iki ve uc arguman") {
        CHECK(ortalama(3, 4) == doctest::Approx(3.5));
        CHECK(ortalama(1, 2, 4) == doctest::Approx(7.0 / 3.0));
    }
    TEST_CASE("enBuyuk: int, double, char, string") {
        CHECK(enBuyuk(3, 9, 4) == 9);
        CHECK(enBuyuk(2.5, -1.0, 2.25) == doctest::Approx(2.5));
        CHECK(enBuyuk('k', 'z', 'a') == 'z');
        CHECK(enBuyuk(std::string{"elma"}, std::string{"armut"}, std::string{"kiraz"}) == "kiraz");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: sirala tum permutasyonlar") {
        const int p[6][3]{{1, 2, 3}, {1, 3, 2}, {2, 1, 3}, {2, 3, 1}, {3, 1, 2}, {3, 2, 1}};
        for (const auto& s : p) {
            int a{s[0]}, b{s[1]}, c{s[2]};
            sirala(a, b, c);
            CHECK(a == 1);
            CHECK(b == 2);
            CHECK(c == 3);
        }
    }
    TEST_CASE("Sinir: sirala esit degerler ve negatifler") {
        int a{4}, b{-1}, c{4};
        sirala(a, b, c);
        CHECK(a == -1);
        CHECK(b == 4);
        CHECK(c == 4);
    }
    TEST_CASE("Sinir: kuvvet us 0, negatif us, buyuk sonuc") {
        CHECK(kuvvet(7, 0) == 1);
        CHECK(kuvvet(0, 0) == 1);
        CHECK(kuvvet(2, -1) == 0);
        CHECK(kuvvet(10, 12) == 1000000000000LL);
    }
    TEST_CASE("Sinir: ortalama tam sayi bolmesine dusmemeli") {
        CHECK(ortalama(1, 2) == doctest::Approx(1.5));
        CHECK(ortalama(-1, -2) == doctest::Approx(-1.5));
        CHECK(ortalama(1, 1, 2) == doctest::Approx(4.0 / 3.0));
    }
    TEST_CASE("Sinir: enBuyuk en buyuk ilk veya son sirada, esitler") {
        CHECK(enBuyuk(10, 1, 2) == 10);
        CHECK(enBuyuk(1, 2, 10) == 10);
        CHECK(enBuyuk(-5, -5, -5) == -5);
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once

void takas(int& a, int& b) {
    const int gecici{a};
    a = b;
    b = gecici;
}

void sirala(int& a, int& b, int& c) {
    if (a > b) { takas(a, b); }      // en büyük ilk iki içinde b'de
    if (b > c) { takas(b, c); }      // en büyük c'ye geçti
    if (a > b) { takas(a, b); }      // kalan ikisini düzelt
}

long long kuvvet(int taban, int us = 2) {   // varsayılan argüman: kuvvet(5) == 25
    if (us < 0) {
        return 0;
    }
    long long sonuc{1};
    for (int i{0}; i < us; ++i) {
        sonuc *= taban;
    }
    return sonuc;
}

double ortalama(int a, int b) {
    return (a + b) / 2.0;
}

double ortalama(int a, int b, int c) {
    return (a + b + c) / 3.0;
}

template <typename T>
T enBuyuk(T a, T b, T c) {
    T enIyi{a};
    if (b > enIyi) { enIyi = b; }
    if (c > enIyi) { enIyi = c; }
    return enIyi;
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`sirala` içinde `takas`'ı kaç kez ve hangi sırayla çağırıyorsun? 6 farklı sıralamanın hepsinde neden doğru çalışıyor?" ve "`kuvvet(10, 12)` neden `int` yerine `long long` döndürmeli?"
2. Değişiklik: `enBuyuk` şablonunun yanına iki parametreli bir **aşırı yüklenmiş şablon** `T enBuyuk(T a, T b)` ekle. Üç parametreli sürümü bu yeni sürümü kullanarak tek satıra indir.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Sıralama | Altı durumu tek tek `if` ile yazmak | Üç karşılaştırma + `takas` (küçük bir "kabarcık sıralama") | Az kod, tüm durumlar |
| Varsayılan argüman | Ayrı `kare(int)` fonksiyonu yazmak | `int us = 2` | Tek fonksiyon |
| Ortalama | `(a + b) / 2` | `(a + b) / 2.0` | Tam sayı bölmesi tuzağı |
| Şablon parametreleri | `T a` (büyük `std::string` kopyası) | `const T& a` | Büyük türlerde kopya yok |
| Standart kütüphane | Kendi `takas`'ını her yerde yazmak | Gerçek kodda `std::swap`, `std::max({a, b, c})` | Hazır ve test edilmiş |

</details>

---

### Adım 8: Özyinelemeli Fonksiyonlar ve Hanoi Kuleleri (Zor, isteğe bağlı)

#### Problem
Aşağıdaki fonksiyonları **döngü kullanmadan, özyinelemeli** olarak yazın:

| Fonksiyon | Davranış |
|---|---|
| `int basamakToplami(int n)` | Basamaklar toplamı. Negatiflerde mutlak değer: `basamakToplami(-4073) == 14`. |
| `bool palindrom(const std::string& s, int bas, int son)` | `s[bas..son]` (iki uç dahil) tersten de aynıysa `true`. `bas >= son` ise `true`. |
| `void hanoi(int n, char kaynak, char hedef, char ara, std::ostream& out)` | `n` diski `kaynak`tan `hedef`e taşıyan hamleleri yazar. Her hamle bir satır: `<disk>: <kaynak> -> <hedef>`. Disk 1 en küçüktür. `n <= 0` ise hiçbir şey yazmaz. |
| `long long hamleSayisi(int n)` | `n` disk için hamle sayısı, `hanoi`'yi çağırmadan özyinelemeli formülle: `h(n) = 2·h(n−1) + 1`, `h(0) = 0`. |

**Hanoi kuralları**: Tek seferde bir disk taşınır; büyük disk küçük diskin üstüne konamaz.

#### Örnekler

| Çağrı | Sonuç |
|---|---|
| `basamakToplami(99999)` | `45` |
| `palindrom("xabay", 1, 3)` | `true` (`aba`) |
| `hanoi(2, 'A', 'C', 'B', out)` | `1: A -> B`<br>`2: A -> C`<br>`1: B -> C` |
| `hamleSayisi(40)` | `1099511627775` |

> İpucu: `n` diski A'dan C'ye taşımak için: (1) üstteki `n − 1` diski A'dan B'ye taşı (C'yi ara olarak kullan), (2) `n`. diski A'dan C'ye taşı, (3) `n − 1` diski B'den C'ye taşı (A'yı ara olarak kullan). Her adımda hangi çubuğun hangi rolde olduğunu parametrelerle değiştirirsiniz.

#### Arayüz (`kod/solution8.hpp`)

```cpp
#pragma once
#include <ostream>
#include <string>

// Adım 8: Fonksiyonları ÖZYİNELEMELİ (recursive) olarak yazın: döngü kullanmayın.
// Adlar, parametreler ve dönüş türleri değiştirilemez.

// n'nin basamaklarının toplamı. Negatif sayılarda mutlak değer kullanılır.
int basamakToplami(int n) {
    return 0; // TODO
}

// s[bas..son] aralığı palindrom ise true. Boş veya tek karakterli aralık palindromdur.
// Örnek çağrı: palindrom(s, 0, static_cast<int>(s.size()) - 1)
bool palindrom(const std::string& s, int bas, int son) {
    return false; // TODO
}

// n diski kaynak çubuğundan hedef çubuğuna, ara çubuğu kullanarak taşır.
// Her hamle için bir satır yazar:  "<disk>: <kaynak> -> <hedef>"
// Disk 1 en küçüktür.  n <= 0 ise hiçbir şey yazmaz.
void hanoi(int n, char kaynak, char hedef, char ara, std::ostream& out) {
    // TODO
}

// n disk için gereken hamle sayısı (hanoi'yi çağırmadan, özyinelemeli formülle).
// n <= 0 ise 0.
long long hamleSayisi(int n) {
    return 0; // TODO
}
```

#### Testler (`kod/tests8.cpp`)

```cpp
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
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <ostream>
#include <string>

int basamakToplami(int n) {
    if (n < 0) {
        return basamakToplami(-n);
    }
    if (n < 10) {                       // temel durum: tek basamak
        return n;
    }
    return n % 10 + basamakToplami(n / 10);   // son basamak + kalanın toplamı
}

bool palindrom(const std::string& s, int bas, int son) {
    if (bas >= son) {                   // temel durum: boş veya tek karakter
        return true;
    }
    if (s[bas] != s[son]) {
        return false;
    }
    return palindrom(s, bas + 1, son - 1);    // içteki aralık
}

void hanoi(int n, char kaynak, char hedef, char ara, std::ostream& out) {
    if (n <= 0) {
        return;                         // temel durum: taşınacak disk yok
    }
    hanoi(n - 1, kaynak, ara, hedef, out);    // üstteki n-1 diski kenara
    out << n << ": " << kaynak << " -> " << hedef << '\n';
    hanoi(n - 1, ara, hedef, kaynak, out);    // onları en büyüğün üstüne
}

long long hamleSayisi(int n) {
    if (n <= 0) {
        return 0;
    }
    return 2 * hamleSayisi(n - 1) + 1;
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Her fonksiyonun temel durumu nedir ve her çağrı onu nasıl yaklaştırıyor?" ve "`hanoi(3, …)` çağrısının ilk iki seviyesini (hangi çağrıların hangi parametrelerle yapıldığını) çiz."
2. Değişiklik: `int hanoiAdim(int n, int k)` yaz: `n` disklik çözümde `k`. hamlede (1'den başlar) hangi diskin taşındığını, tüm hamleleri üretmeden bulsun. İpucu: orta hamle `2ⁿ⁻¹`'dir.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Temel durum | Birden çok, örtüşen temel durum (`n == 1`, `n == 0`) | Tek, en basit temel durum (`n <= 0`) | Az dal, az hata |
| Negatif sayı | Her özyinelemeli adımda işareti kontrol etmek | Bir kez: `if (n < 0) return basamakToplami(-n);` | Sade adım |
| `std::string` kopyası | `bool palindrom(std::string s, …)` | `const std::string&` | Her çağrıda kopya yok |
| Hamle sayısı | `hanoi`'yi çalıştırıp satır saymak | Formül veya özyinelemeli bağıntı | `n` = 40'ta bir trilyon satır gerekmez |
| Kapalı form | Özyineleme | `(1LL << n) - 1` | O(1); ama bu görevde özyineleme isteniyor |

</details>

---

## Adım 9: Ünite Özeti ve Öz Değerlendirme

> LLM oturum sonunda öz değerlendirmeden sonra doldurur.

### 9.1 Performans tablosu

| Adım | Tur / teslim | İlk | Son | Durum |
|---|---|---|---|---|
| 2–3 Kısa cevaplı sorular | /3 | | | |
| 5 Hata odaklı sorular | /3 | | | |
| 6 asalMi, ebob, ekok | /3 | /9 test | Rubrik /100 | |
| 7 Referanslar, aşırı yükleme, şablon | /3 | /10 test | Rubrik /100 | |
| 8 Özyinelemeli fonksiyonlar ve Hanoi kuleleri (isteğe bağlı) | /3 | /11 test | Rubrik /100 | |

### 9.2 Ünitenin önemli noktaları
1. Fonksiyon kullanılmadan önce bildirilmelidir: ya tanımı yukarıda olmalı ya da bir prototip yazılmalıdır. İmza, ad + parametre türleridir; dönüş türü imzaya dahil değildir.
2. Değerle geçirmede fonksiyon kopyayla çalışır; referansla (`int&`) geçirmede asıl değişkeni değiştirir. Büyük nesneler `const std::string&` gibi `const` referansla geçirilir.
3. Yerel değişkenler fonksiyon bitince yok olur; `static` yerel değişken değerini çağrılar arasında korur.
4. Aşırı yüklenmiş fonksiyonlar parametre listeleriyle ayrılır; aynı mantık farklı türler için gerekiyorsa fonksiyon şablonu yazılır.
5. Her özyinelemeli fonksiyonun bir temel durumu vardır ve her çağrı problemi temel duruma yaklaştırır; yoksa yığın taşar.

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
- Sonraki ünitenin aralıklı tekrar soruları için aday kavramlar: Değer/referans farkı (H5), `const&` ile geçirme (H6), varsayılan argümanın yeri (H9), aşırı yüklemede yalnızca dönüş türü farkı (H10), özyinelemede temel durum (H12, H13). Öğrencinin zayıf olduğu kavramlar önceliklidir.
- Ek alıştırma: Deitel Bölüm 6 alıştırmaları 6.18–6.30 (kuvvet, hipotenüs, mükemmel sayılar, asal sayılar, sayıyı tersine çevirme, EBOB) ve 6.36–6.45 (özyinelemeli kuvvet, Hanoi kuleleri, özyinelemeli EBOB). Numaralar 10. baskıya göredir.

---

## Gelişim Raporu (öğrencinin kendisi için)

> LLM ünite sonunda doldurur. Öğrenci kaydedip sonraki ünitede LLM'e verebilir.

| Alan | İçerik |
|---|---|
| Ünite / tarih | Ünite 6 / |
| Toplam süre | (hedef ≈ 3,8 saat) |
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
unite: 6
mevcut_adim: 1
adim1_kontrol_hatalari: {}   # ör. { O3: 2, O5: 1 }
adim2_turlar: []
adim2_destekli: false
adim5_turlar: []
adim5_destekli: false
vurgulanan_hatalar: []
pas_veya_yanlis: []        # tur sonundaki tekrarda da doğru yapılamayanlar
adim6: { teslim: 0, testler: "0/9", destekli: false, rubrik: null }
adim7: { teslim: 0, testler: "0/10", destekli: false, rubrik: null }
adim8: { teslim: 0, testler: "0/11", destekli: false, rubrik: null, atlandi: false }
ipucu_kullanimi: {}
aralikli_tekrara_aktarilacak: []
notlar: ""
```

