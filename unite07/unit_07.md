---
unite_no: 7
unite_basligi: "Sınıf Şablonları array ve vector; İstisnaları Yakalamak"
kaynak: "Deitel & Deitel, C++ How to Program, 10. baskı (2017), Bölüm 7: Class Templates array and vector; Catching Exceptions (7.1–7.10)"
cpp_standardi: "C++20"
onkosul_uniteler: [4, 5, 6]
gecis_esigi: 80
soru_turu_tekrar_hakki: 2
kod_tekrar_hakki: 2
adim8_zorunlu: false
test_cercevesi: doctest 2.4.11
kullanim: "Bireysel çalışma, LLM eğitmen eşliğinde"
kod_klasoru: "kod/"
surum: 2.0
---

# Ünite 7: Sınıf Şablonları array ve vector; İstisnaları Yakalamak

> **Kaynak:** Deitel, *C++ How to Program*, 10. baskı, Bölüm 7 (7.1–7.10): *Class Templates array and vector; Catching Exceptions*.
> **Önkoşul:** Ünite 5 (`for`, iç içe döngüler) ve Ünite 6 (fonksiyonlar, referans ve `const&` parametreler, şablonlar).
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
1. `std::array` ile sabit boyutlu, `std::vector` ile boyutu çalışma sırasında değişen eleman dizileri oluşturur, başlatır ve indisle işler.
2. Aralık tabanlı `for` ile elemanları okur ve referansla değiştirir; dizileri fonksiyonlara `const&` veya `&` ile geçirir.
3. Diziyi sayaç olarak kullanarak frekans ve çubuk grafik üretir.
4. `std::sort` ve `std::binary_search` kullanır; ikili aramanın sıralı veri gerektirdiğini açıklar.
5. İki boyutlu yapıları iç içe döngülerle işler; `at()` ile sınır denetimli erişim yapıp `std::out_of_range` istisnasını `try`/`catch` ile yakalar.

### 0.2 Süre planı

| Adım | İçerik | Hedef süre | Zorunlu mu? |
|---|---|---|---|
| 1 | Özet metni, bölüm bölüm + bölüm başına 3 kontrol sorusu | 45 dk | Evet |
| 2–3 | 20 kısa cevaplı soru + değerlendirme | 35 dk | Evet |
| 4 | Ön sınama + hata tablosu | 20 dk | Evet |
| 5 | 20 hata odaklı soru | 30 dk | Evet |
| 6 | Kolay: vector ile istatistik | 30 dk | Evet |
| 7 | Orta: Frekans, çubuk grafik, istisna yakalama | 50 dk | Evet |
| 8 | Zor: İki boyutlu matris: devrik ve sarmal | 80 dk | İsteğe bağlı |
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
Bu ünitede `std::array`, `std::vector`, aralık tabanlı `for`, `std::sort`, `std::binary_search` ve `try`/`catch` kullanılabilir. İstisna **fırlatmak** (`throw`) Ünite 9'da, işaretçiler ve yerleşik C dizileri Ünite 8'de gelir; görevler bunlarsız çözülür.

---

## Adım 1: Özet Metin

> Bölüm bölüm okunur. Her bölümden sonra `ilerle` yazın; LLM o bölümle ilgili 3 çoktan seçmeli soru sorar. 2 veya 3 hata yaparsanız bölümü yeniden okumanız önerilir. Bu sorular puanlanmaz.

### Ö1. `std::array`: sabit boyutlu eleman dizisi
- Aynı türden birçok değeri tek bir adla tutmak için **dizi** kullanılır. `std::array` (`#include <array>`) bir **sınıf şablonudur**: eleman türü ve eleman sayısı açılı parantezde verilir.

```cpp
#include <array>

std::array<int, 5> notlar{70, 85, 90, 60, 75};  // 5 int
std::cout << notlar[0] << '\n';                  // ilk eleman: 70
notlar[4] = 80;                                  // son eleman (indis 4)
std::cout << notlar.size() << '\n';              // 5
```

- **İndisler 0'dan başlar**; son elemanın indisi `size() - 1`'dir. İndis bir tam sayı ifadesi olabilir: `notlar[i + 1]`.
- Başlatma listesi eleman sayısından kısaysa kalan elemanlar **0** olur: `std::array<int, 5> a{1, 2};` → `1 2 0 0 0`. `std::array<int, 5> b{};` tüm elemanları 0 yapar. Hiç başlatılmayan yerel bir `std::array<int, 5> c;` belirsiz değerler içerir.
- Boyut **sabit bir ifade** olmalıdır: `constexpr std::size_t boyut{5}; std::array<int, boyut> a{};`. Kullanıcıdan okunan bir değişken boyut olamaz (bunun için `std::vector`).
- İndisler için `std::size_t` (işaretsiz tam sayı) kullanılır. Döngü tipik olarak: `for (std::size_t i{0}; i < a.size(); ++i)`.
- **`[]` sınır denetimi yapmaz**: `notlar[5]` veya `notlar[-1]` derlenir ama tanımsız davranıştır; başka değişkenlerin belleği okunabilir veya bozulabilir. Sanitizer bu hatayı yakalayabilir.

<details>
<summary>Ö1 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K1.1 | `std::array<int, 5> a{1, 2};` için `a[4]` kaçtır? | A) 2<br>B) 0<br>C) Belirsiz<br>D) Derleme hatası | B | Başlatma listesi kısaysa kalan elemanlar 0 olur. |
| K1.2 | 5 elemanlı bir `std::array`'in geçerli indisleri hangileridir? | A) 1–5<br>B) 0–5<br>C) 0–4<br>D) 1–4 | C | İndisler 0'dan başlar, `size() - 1`'de biter. |
| K1.3 | `notlar[5]` (5 elemanlı dizide) için ne olur? | A) Derleme hatası<br>B) 0 döner<br>C) Tanımsız davranış; denetim yapılmaz<br>D) İstisna fırlatılır | C | `[]` sınır denetimi yapmaz; istisna fırlatan `at()`'tir. |

</details>

### Ö2. Diziyle çalışma örnekleri: toplam, sayaç, çubuk grafik
- **Toplam**: Bir döngüyle tüm elemanlar toplanır.
- **Dizi, sayaç kümesi olarak**: Zar atışlarında `std::array<int, 7> frekans{};` alınır ve her atışta `++frekans[zar];` yapılır. Indis 0 kullanılmaz, böylece indis zar değerine eşit olur. Ünite 5'teki beş ayrı sayaç değişkeni (A, B, C, D, F) yerine tek bir dizi kullanılır.
- **Çubuk grafik**: Notlar onluk gruplara sayılır (`++f[notu / 10]`; 100 için indis 10) ve her grup için frekans kadar `*` yazılır:

```cpp
for (std::size_t i{0}; i < f.size(); ++i) {
    // etiket yazılır, sonra:
    for (int s{0}; s < f[i]; ++s) {
        std::cout << '*';
    }
    std::cout << '\n';
}
```

- **Anket analizi ve sınır denetimi**: Kullanıcıdan gelen değeri indis olarak kullanmadan önce aralıkta olup olmadığı denetlenmelidir: `if (cevap >= 1 && cevap <= 5) { ++frekans[cevap]; }`. Denetlenmezse geçersiz bir cevap dizinin dışına yazar.
- Yerel bir diziyi `static` tanımlamak (`static std::array<int, 3> a{};`) onu fonksiyon çağrıları arasında korur (Ünite 6'daki `static` yerel değişkenler gibi).

<details>
<summary>Ö2 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K2.1 | Zar değerlerini (1–6) saymak için `std::array<int, 7>` alınmasının nedeni? | A) Yanlıştır, 6 yeterli<br>B) İndis doğrudan zar değerine eşit olsun diye; 0 kullanılmaz<br>C) Fazladan güvenlik için<br>D) Derleyici zorunlu kılar | B | `++frekans[zar]` yazılabilir. 6 elemanlı dizide `frekans[zar - 1]` gerekirdi. |
| K2.2 | `++f[notu / 10]` ile 11 elemanlı dizide 100 notu hangi indise sayılır? | A) 9<br>B) 10<br>C) 11<br>D) Dizi dışı | B | 100 / 10 = 10, yani son eleman. |
| K2.3 | Anket cevabını indis olarak kullanmadan önce neden aralık denetlenir? | A) Hız için<br>B) Geçersiz cevap dizinin dışına yazıp belleği bozmasın diye<br>C) Derleyici ister<br>D) Gerek yoktur | B | `[]` denetim yapmaz; denetim programcının işidir. |

</details>

### Ö3. Aralık tabanlı `for` ve dizileri fonksiyonlara geçirmek
- **Aralık tabanlı `for`** her elemanı sırayla gezer; indis gerekmiyorsa daha kısa ve güvenlidir:

```cpp
int toplam{0};
for (int x : notlar) {        // x her turda bir elemanın KOPYASI
    toplam += x;
}
for (int& x : notlar) {       // x elemanın kendisi (referans)
    x += 5;                    // her not 5 artar
}
```

- Kopyayla gezerken yapılan değişiklik diziyi etkilemez. Büyük elemanlarda (ör. `std::string`) kopya yerine `const auto&` kullanılır: `for (const auto& ad : adlar)`.
- Elemanın **indisi** gerekiyorsa (en büyüğün konumu, komşu elemanlar) sayaçlı `for` kullanılır.
- `std::array` ve `std::vector` sıradan değişkenler gibi **değerle** geçirilirse tamamı kopyalanır. Okumak için `const std::vector<int>& v`, değiştirmek için `std::vector<int>& v` kullanın (Ünite 6, Ö4).
- `auto` anahtar sözcüğü türü başlatıcıdan çıkarır: `auto toplam{0};` bir `int`'tir. Uzun tür adlarında (`std::array<std::array<int, 4>, 3>`) okunurluğu artırır.

<details>
<summary>Ö3 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K3.1 | `std::vector<int> x{1, 2, 3}; for (int e : x) { e *= 2; }` sonrası `x[0]`? | A) 1<br>B) 2<br>C) 0<br>D) Derleme hatası | A | `e` bir kopyadır; değiştirmek için `int& e` gerekir. |
| K3.2 | Bir vektörü okuyup değiştirmeyen fonksiyon için en uygun parametre? | A) `std::vector<int> v`<br>B) `std::vector<int>& v`<br>C) `const std::vector<int>& v`<br>D) `auto v` | C | Kopya yok ve değiştirme engellenir. |
| K3.3 | En büyük elemanın **konumunu** bulmak için hangi döngü daha uygundur? | A) Aralık tabanlı `for`<br>B) İndisli (sayaçlı) `for`<br>C) `do…while`<br>D) `switch` | B | Konum için indis gerekir. |

</details>

### Ö4. Sıralama ve arama
- `#include <algorithm>` içindeki **`std::sort(v.begin(), v.end())`** elemanları küçükten büyüğe sıralar. `begin()` ve `end()` dizinin başını ve sonunun bir ötesini gösteren **yineleyicilerdir** (iterator).
- **Doğrusal arama**: Elemanlar baştan sona tek tek karşılaştırılır; sıralı olması gerekmez, `n` eleman için en çok `n` karşılaştırma yapar.
- **İkili arama** (`std::binary_search(v.begin(), v.end(), aranan)`) bulursa `true` döndürür. Her adımda aralığı yarıya indirir: 1 000 000 eleman için yaklaşık 20 karşılaştırma yeter. **Ancak yalnızca sıralı veride doğru çalışır**; sıralanmamış veride yanlış sonuç verebilir.

```cpp
std::vector<int> v{5, 1, 4};
std::sort(v.begin(), v.end());                  // 1 4 5
bool var{std::binary_search(v.begin(), v.end(), 4)};  // true
```

<details>
<summary>Ö4 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K4.1 | `std::binary_search` için hangisi doğrudur? | A) Her veride çalışır<br>B) Veri sıralı olmalıdır<br>C) İndisi döndürür<br>D) Veriyi sıralar | B | İkili arama ortadaki elemana bakıp yarıyı eler; bu sıralama varsayar. `bool` döndürür. |
| K4.2 | 1 000 000 elemanlı sıralı bir dizide ikili arama en çok yaklaşık kaç karşılaştırma yapar? | A) 1 000 000<br>B) 500 000<br>C) 20<br>D) 1 000 | C | 2²⁰ ≈ 1 000 000; her adım aralığı yarıya indirir. |
| K4.3 | `std::sort(v.begin(), v.end());` sonrası `{5, 1, 4}` ne olur? | A) `{5, 4, 1}`<br>B) `{1, 4, 5}`<br>C) `{1, 5, 4}`<br>D) Değişmez | B | Varsayılan sıralama küçükten büyüğedir. |

</details>

### Ö5. Çok boyutlu diziler
- Tablo biçimli veriler (satır × sütun) **dizilerin dizisi** ile tutulur:

```cpp
constexpr std::size_t satir{2};
constexpr std::size_t sutun{3};
std::array<std::array<int, sutun>, satir> m{{{1, 2, 3}, {4, 5, 6}}};
std::cout << m[1][0];     // 2. satır, 1. sütun: 4
```

- `m[i]` bir satırdır (kendisi bir `std::array<int, 3>`); `m[i][j]` tek bir elemandır. Önce satır, sonra sütun indisi yazılır.
- İç içe döngüyle gezilir. Dış döngü satırları, iç döngü o satırın sütunlarını dolaşır:

```cpp
int toplam{0};
for (const auto& satirDizisi : m) {
    for (const int eleman : satirDizisi) {
        toplam += eleman;
    }
}
```

- Satır sayısı ve uzunlukları çalışma sırasında belirlenecekse **vektörlerin vektörü** kullanılır: `std::vector<std::vector<int>> m(r, std::vector<int>(c));` `r` satır, `c` sütunluk, sıfırlarla dolu bir tablo oluşturur. Satırların uzunlukları farklı olabilir; bu yüzden "dikdörtgen mi" denetimi gerekebilir.

<details>
<summary>Ö5 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K5.1 | `m{{{1, 2, 3}, {4, 5, 6}}}` için `m[1][0]`? | A) 2<br>B) 4<br>C) 1<br>D) 5 | B | Önce satır (1: ikinci satır), sonra sütun (0: ilk sütun). |
| K5.2 | 2 × 3'lük bir dizinin tüm elemanları iç içe döngüyle gezilirse iç döngü gövdesi kaç kez çalışır? | A) 5<br>B) 6<br>C) 3<br>D) 2 | B | 2 satır × 3 sütun. |
| K5.3 | `std::vector<std::vector<int>> m(3, std::vector<int>(4));` neyi oluşturur? | A) 4 satır, 3 sütun<br>B) 3 satır, 4 sütun, sıfırlarla dolu<br>C) 12 elemanlı tek boyutlu vektör<br>D) Boş vektör | B | Dış boyut satır sayısıdır; her satır 4 elemanlı bir vektördür. |

</details>

### Ö6. `std::vector` ve istisnaları yakalamak
- `std::vector` (`#include <vector>`) boyutu **çalışma sırasında** değişebilen dizidir:

```cpp
std::vector<int> v;          // boş
v.push_back(4);              // sona ekle: {4}
v.push_back(7);              // {4, 7}
std::cout << v.size();       // 2
std::cout << v.back();       // son eleman: 7
std::vector<int> a(3);       // üç eleman, hepsi 0: {0, 0, 0}
std::vector<int> b{3};       // tek eleman: {3}
std::vector<int> c(3, 9);    // {9, 9, 9}
```

- Vektörler `==` ve `!=` ile karşılaştırılabilir (aynı boyut ve aynı elemanlar). Atama (`a = b;`) tüm elemanları **kopyalar**. `empty()` boş olup olmadığını söyler.
- **İstisna** (exception), bir fonksiyonun işini yapamadığını bildiren olaydır. `v.at(i)` geçersiz indiste `std::out_of_range` istisnası **fırlatır**. Bu istisna `try`/`catch` ile **yakalanır**:

```cpp
#include <stdexcept>

try {
    std::cout << v.at(10);                   // geçersiz indis
    std::cout << "Bu satir calismaz\n";      // istisnadan sonraki satırlar atlanır
} catch (const std::out_of_range& hata) {    // const referansla yakala
    std::cout << "Hata: " << hata.what() << '\n';
}
// program buradan devam eder
```

- `try` bloğunda istisna oluşursa bloğun geri kalanı atlanır ve türü uyan `catch` bloğu çalışır. Hiç istisna olmazsa `catch` atlanır. Yakalanmayan bir istisna programı sonlandırır.
- İstisnalar `const` referansla yakalanır. `what()` hatayı açıklayan bir metin döndürür.
- `at()` hem `std::array` hem `std::vector` için vardır. Kullanıcıdan gelen indisler gibi güvenilmeyen değerlerde `at()`, kendi denetlediğiniz döngü indislerinde `[]` tercih edilir.

<details>
<summary>Ö6 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K6.1 | `std::vector<int> a(3); std::vector<int> b{3};` için `a.size()` ve `b.size()`? | A) 3 ve 3<br>B) 3 ve 1<br>C) 1 ve 3<br>D) 1 ve 1 | B | Parantez boyut, süslü parantez eleman listesidir. |
| K6.2 | `try` bloğunda `v.at(10)` istisna fırlatırsa `try` içindeki sonraki satırlar? | A) Çalışır<br>B) Atlanır; uygun `catch` çalışır<br>C) Program hemen biter<br>D) Derleme hatası | B | Kontrol doğrudan türü uyan `catch` bloğuna geçer, ardından program devam eder. |
| K6.3 | `std::vector<int> p; p.push_back(4); p.push_back(7);` sonrası `p.back()`? | A) 4<br>B) 7<br>C) 2<br>D) 0 | B | `push_back` sona ekler; `back()` son elemandır. |

</details>

### Ö7. Önceki ünitelerle bağlantı
- Ünite 4'te gözcü değerle okunan notları yalnızca toplayıp sayabiliyorduk; ortalamadan büyük olanları yazdırmak için notları **saklamamız** gerekirdi. Artık `while (std::cin >> notu && notu != -1) { notlar.push_back(notu); }` ile hepsi saklanır.
- Ünite 5'teki harf notu görevindeki beş ayrı sayaç bir `std::array<int, 5>` olur; çıktı tek döngüyle yazılır.
- Ünite 6'daki `const&` kuralı en çok burada önemlidir: bir milyon elemanlı bir vektörü değerle geçirmek, her çağrıda bir milyon elemanı kopyalamak demektir. Fonksiyon şablonları (Ünite 6, Ö5) ile `std::array` ve `std::vector` aynı biçimde düşünülür: ikisi de **sınıf şablonudur** ve `<int>` gibi tür argümanlarıyla somutlaşır.

<details>
<summary>Ö7 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K7.1 | Gözcü değerle sayısı bilinmeyen notları saklamak için en uygun yapı? | A) `std::array<int, 100>`<br>B) `std::vector<int>` + `push_back`<br>C) 100 ayrı değişken<br>D) `std::string` | B | Sayı bilinmiyorsa boyutu çalışmada büyüyen vektör gerekir. |
| K7.2 | Bir milyon elemanlı vektörü değerle geçiren bir fonksiyon her çağrıda ne yapar? | A) Hiçbir şey kopyalamaz<br>B) Bir milyon elemanı kopyalar<br>C) Yalnızca boyutu kopyalar<br>D) Derlenmez | B | Bu yüzden `const&` kullanılır. |
| K7.3 | `std::vector<int>` ifadesindeki `<int>` neyi gösterir? | A) Boyutu<br>B) Sınıf şablonunun tür argümanını<br>C) İlk elemanı<br>D) Bir işlemi | B | Ünite 6'daki fonksiyon şablonları gibi, sınıf şablonları da türle somutlaşır. |

</details>

### Ö8. Akılda tutulacak 10 nokta
1. İndisler 0'dan `size() - 1`'e kadardır; döngü koşulu `i < size()`.
2. `[]` denetlemez, `at()` denetler ve `std::out_of_range` fırlatır.
3. Kısa başlatma listesinde kalan elemanlar 0; başlatılmayan yerel dizi belirsizdir.
4. `std::array` boyutu sabit ifade olmalıdır; değişken boyut için `std::vector`.
5. Kullanıcıdan gelen değeri indis olarak kullanmadan önce aralığı denetleyin.
6. `for (int x : v)` kopyalar; değiştirmek için `int&`, büyük türleri okumak için `const auto&`.
7. Dizileri `const&` (okuma) veya `&` (değiştirme) ile geçirin.
8. `std::binary_search` öncesi `std::sort`.
9. `std::vector<int>(3)` ≠ `std::vector<int>{3}`.
10. İstisnaları `const` referansla yakalayın; `try` içinde istisnadan sonraki satırlar atlanır.

### Ö9. Terimler sözlüğü

| Türkçe | İngilizce (Deitel) | Kısa tanım |
|---|---|---|
| Dizi / eleman | Array / element | Aynı türden değerler dizisi / tek değer |
| İndis | Index / subscript | Elemanın konum numarası (0'dan başlar) |
| Sınıf şablonu | Class template | Türle somutlaşan sınıf kalıbı (`std::vector<int>`) |
| Sabit ifade | Constant expression (`constexpr`) | Derleme anında bilinen değer |
| Sınır denetimi | Bounds checking | İndisin geçerli olup olmadığını denetleme |
| Aralık tabanlı for | Range-based `for` | Tüm elemanları sırayla gezen döngü |
| Doğrusal / ikili arama | Linear / binary search | Tek tek / yarıya bölerek arama |
| Yineleyici | Iterator | Bir elemanın konumunu gösteren nesne (`begin()`, `end()`) |
| Çok boyutlu dizi | Multidimensional array | Satır ve sütunlu dizi |
| İstisna | Exception | Bir hatayı bildiren olay |
| İstisna işleme | Exception handling (`try`/`catch`) | İstisnayı yakalayıp ele alma |
| Fırlatmak / yakalamak | Throw / catch | İstisnayı bildirmek / ele almak |
| Tür çıkarımı | Type inference (`auto`) | Türün başlatıcıdan belirlenmesi |

---

## Adım 2: Kısa Cevaplı Açık Uçlu Sorular (20 soru)

> Sorular LLM tarafından **tek tek** sorulur. Her cevabı 1–3 cümle veya kısa bir kod parçası olarak yazın. Bilmiyorsanız `pas` yazın. Yanlış, kısmen doğru veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.
> S18–S20 aralıklı tekrar soruları Ünite 4, 5 ve 6'dan gelir.

| # | Soru | Bölüm | Tür |
|---|---|---|---|
| S1 | `std::array` ile `std::vector` arasındaki temel fark nedir? | Ö1, Ö6 | Hatırlama |
| S2 | `v[i]` ile `v.at(i)` arasındaki fark nedir? | Ö1, Ö6 | Hatırlama |
| S3 | İkili aramanın ön koşulu nedir? Hangi fonksiyonla sağlanır? | Ö4 | Hatırlama |
| S4 | Aralık tabanlı `for`'da `for (int x : v)` ile `for (int& x : v)` arasındaki fark nedir? | Ö3 | Anlama |
| S5 | Bir dizinin "sayaç kümesi" olarak kullanılmasını zar örneğiyle açıklayın. | Ö2 | Anlama |
| S6 | `try` bloğunda istisna oluştuğunda program akışı nasıl ilerler? | Ö6 | Anlama |
| S7 | Neden `std::vector` parametreleri çoğunlukla `const std::vector<int>&` olarak yazılır? | Ö3 | Anlama |
| S8 | `std::array<int, 4> a{3, 1, 4, 1}; int t{0}; for (std::size_t i{1}; i < a.size(); ++i) { t += a[i] * a[i - 1]; }` sonrası `t`? | Ö1 | Kod izleme |
| S9 | `std::vector<int> v{2, 4}; v.push_back(6); v[0] = v.back();` sonrası `v`? | Ö6 | Kod izleme |
| S10 | `std::array<std::array<int, 3>, 2> m{{{1, 2, 3}, {4, 5, 6}}};` için her sütunun toplamı nedir? | Ö5 | Kod izleme |
| S11 | `std::vector<int> v{10, 20}; try { std::cout << v.at(2); std::cout << "A"; } catch (const std::out_of_range&) { std::cout << "B"; } std::cout << "C";` ne yazar? | Ö6 | Kod izleme |
| S12 | `for (std::size_t i{0}; i <= a.size(); ++i) { toplam += a[i]; }` hatası nedir? | Ö1 | Hata bulma |
| S13 | `void ikiKati(std::vector<int> v) { for (int& x : v) { x *= 2; } }` çağrıldıktan sonra çağıranın vektörü neden değişmez? | Ö3 | Hata bulma |
| S14 | `std::vector<int> v{9, 2, 7}; bool b{std::binary_search(v.begin(), v.end(), 9)};` neden güvenilmezdir? | Ö4 | Hata bulma |
| S15 | Bir vektördeki çift sayıları sayan `int ciftSayisi(const std::vector<int>& v)` fonksiyonunu yazın. | Ö3 | Uygulama |
| S16 | `1–6` arası 600 zar atışının bulunduğu bir vektörden frekans dizisi oluşturan kod parçası yazın. | Ö2 | Uygulama |
| S17 | 3 × 3 bir `std::array` matrisinin ana köşegen toplamını hesaplayan kodu yazın. | Ö5 | Uygulama |
| S18 | Ünite 6: Değerle ve referansla geçirme arasındaki fark nedir? | Ünite 6 | Aralıklı tekrar |
| S19 | Ünite 6: Özyinelemeli bir fonksiyonun temel durumu unutulursa ne olur? | Ünite 6 | Aralıklı tekrar |
| S20 | Ünite 5: `continue` ile `break` arasındaki fark nedir? | Ünite 5 | Aralıklı tekrar |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Beklenen cevap | Tam puan için anahtar kavramlar | Kısmi puan (0,5) koşulu | Kabul edilen alternatifler |
|---|---|---|---|---|
| S1 | `std::array` boyutu derleme anında sabittir; `std::vector` çalışma sırasında büyüyüp küçülebilir. | sabit / değişken boyut | — | — |
| S2 | `[]` sınır denetimi yapmaz (tanımsız davranış); `at()` denetler ve `std::out_of_range` fırlatır. | denetim; istisna | Biri | — |
| S3 | Veri sıralı olmalı; `std::sort`. | sıralı; sort | Biri | — |
| S4 | İlki elemanın kopyasıyla çalışır, değişiklik diziye yansımaz; ikincisi elemanın kendisidir, değişiklik yansır. | kopya; referans | Biri | — |
| S5 | `frekans[zar]` ile her değerin sayacı aynı indiste tutulur; her atışta `++frekans[zar]`. | indis = değer; artırma | Kısmen | — |
| S6 | `try` bloğunun kalanı atlanır, türü uyan `catch` çalışır, sonra `try`/`catch`'ten sonraki satırdan devam edilir. | atlama; catch; devam | İki öğe | — |
| S7 | Kopyalamayı önler (hız/bellek) ve `const` değiştirmeyi engeller. | kopya yok; değiştirme yok | Biri | — |
| S8 | 3 + 4 + 4 = 11 | — | — | — |
| S9 | `{6, 4, 6}` | — | — | — |
| S10 | 5, 7, 9 | üç değer | İki değer | — |
| S11 | `BC` | — | — | — |
| S12 | `<=` son turda `a[a.size()]` ile dizi dışına çıkar; `<` olmalı. | sınır dışı; `<` | — | — |
| S13 | Vektör değerle geçirilmiş; fonksiyon kopyayı değiştirir. `std::vector<int>& v` olmalı. | kopya; referans | Biri | — |
| S14 | Vektör sıralı değil; ikili arama sıralı veri varsayar, sonuç yanlış olabilir. | sıralı değil | — | — |
| S15 | `int ciftSayisi(const std::vector<int>& v) { int s{0}; for (const int x : v) { if (x % 2 == 0) { ++s; } } return s; }` | döngü; koşul; sayaç | Küçük hata | — |
| S16 | `std::array<int, 7> f{}; for (const int z : atislar) { ++f[static_cast<std::size_t>(z)]; }` | sıfırla başlatma; indis = değer | Başlatma eksik | Aralık denetimi eklenmiş hâli |
| S17 | `int t{0}; for (std::size_t i{0}; i < 3; ++i) { t += m[i][i]; }` | `m[i][i]` | — | — |
| S18 | Değerle: kopya, asıl değişken değişmez. Referansla: takma ad, asıl değişken değişir. | kopya; takma ad | Biri | — |
| S19 | Çağrılar bitmez, yığın taşar (çökme). | yığın taşması | — | — |
| S20 | `continue` turun kalanını atlayıp sonraki tura geçer; `break` döngüden çıkar. | ikisi | Biri | — |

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
| Ö1 `std::array` | S1, S2, S8, S12 |
| Ö2 Sayaç dizisi, çubuk grafik | S5, S16 |
| Ö3 Aralık tabanlı `for`, geçirme | S4, S7, S13, S15 |
| Ö4 Sıralama ve arama | S3, S14 |
| Ö5 Çok boyutlu diziler | S10, S17 |
| Ö6 `std::vector`, istisnalar | S1, S2, S6, S9, S11 |
| Ö7 Önceki üniteler | S18, S19, S20 |

### 3.3 Karar
- **≥ %80:** Adım 4'e geçilir.
- **< %80, tekrar hakkı varsa:** Yeniden okuma listesi → yeni varyant sorularla Adım 2.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 4: Sık Yapılan Hatalar

### 4.1 Ön sınama (tabloyu açmadan önce, puanlanmaz)

Her kod parçası için: Bir sorun var mı? Varsa derleme hatası mı, yanlış sonuç mu, tanımsız davranış mı?

| # | Kod | İlgili hata |
|---|---|---|
| Ö-S1 | `std::array<int, 3> a{1, 2, 3};`<br>`std::cout << a[3];` | H1 |
| Ö-S2 | `for (int x : v) { x = 0; }  // v'yi sıfırlamak istiyor` | H6 |
| Ö-S3 | `int n; std::cin >> n;`<br>`std::array<int, n> a{};` | H4 |
| Ö-S4 | `std::vector<int> v(5);`<br>`v.push_back(1);  // v'de kaç eleman var?` | H12 |
| Ö-S5 | `std::vector<int> v;`<br>`v[0] = 10;` | H11 |

### 4.2 Hata tablosu

| # | Hata | Hatalı kod | Doğru kod | Neden olur? | Belirti | Kaynak |
|---|---|---|---|---|---|---|
| H1 | Dizi dışına erişmek | `a[a.size()]` | Son eleman `a[a.size() - 1]` | İndislerin 1'den başladığını sanmak | Tanımsız davranış; sanitizer "out of bounds" | 7.4 |
| H2 | Döngüde `<=` sınırı | `for (i = 0; i <= a.size(); ++i)` | `i < a.size()` | Boyutu son indis sanmak | Son turda dizi dışı | 7.4 |
| H3 | Diziyi başlatmamak | `std::array<int, 7> f;` sonra `++f[z]` | `std::array<int, 7> f{};` | Otomatik 0 sanmak | Rastgele sayımlar | 7.4 |
| H4 | Boyut olarak değişken kullanmak | `std::array<int, n>` (`n` okunmuş) | `std::vector<int> v(n);` | Sabit ifade kuralını bilmemek | Derleme hatası | 7.3 |
| H5 | Kullanıcı değerini denetlemeden indis yapmak | `++f[cevap];` | `if (cevap >= 1 && cevap <= 5) { ++f[cevap]; }` | Girdiye güvenmek | Bellek bozulması | 7.4 |
| H6 | Aralık tabanlı `for`'da kopyayı değiştirmek | `for (int x : v) { x = 0; }` | `for (int& x : v)` | Kopya/referans farkı | Mantık: vektör değişmez | 7.5 |
| H7 | İndis gerekirken aralık tabanlı `for` kullanmaya çalışmak | Konumu ayrı sayaçla elle takip edip yanlış artırmak | Sayaçlı `for` | Her işe aynı aracı kullanmak | Yanlış indis | 7.5 |
| H8 | Vektörü değerle geçirmek | `void f(std::vector<int> v)` | `const std::vector<int>&` / `std::vector<int>&` | Maliyeti ve kopyayı düşünmemek | Yavaşlık; değişiklik kaybolur | 7.10 |
| H9 | `int` ile `size()` karşılaştırma uyarısı | `for (int i{0}; i < v.size(); ++i)` | `std::size_t i` | İşaretli/işaretsiz farkı | `-Wsign-compare` uyarısı (`-Werror` ile hata) | 7.4 |
| H10 | Sıralanmamış veride ikili arama | `binary_search` öncesi `sort` yok | Önce `std::sort` | Ön koşulu bilmemek | Yanlış `false` | 7.7 |
| H11 | Boş vektöre `[]` ile yazmak | `std::vector<int> v; v[0] = 1;` | `v.push_back(1);` | Vektörün kendiliğinden büyüdüğünü sanmak | Tanımsız davranış | 7.10 |
| H12 | `(n)` ile `{n}` karışıklığı | `std::vector<int> v{5};` (5 eleman isteniyor) | `std::vector<int> v(5);` | Başlatma biçimlerini bilmemek | Beklenmeyen boyut | 7.10 |
| H13 | Satır/sütun indislerini karıştırmak | `m[sutun][satir]` | `m[satir][sutun]` | Matematik gösterimini ters okumak | Yanlış eleman veya dizi dışı | 7.8 |
| H14 | İstisnayı değerle veya yanlış türle yakalamak | `catch (std::invalid_argument&)` (`at` için) | `catch (const std::out_of_range&)` | Hangi istisnanın fırlatıldığını bilmemek | Yakalanmaz, program sonlanır | 7.10 |
| H15 | `[]` ile istisna beklemek | `try { v[10]; } catch (…)` | `v.at(10)` | `[]`'nin istisna fırlattığını sanmak | Yakalanacak istisna yok; tanımsız davranış | 7.10 |

### 4.3 Tekrar turu vurgu biçimi
Tekrar turunda öğrencinin hata yaptığı satırlar **⚠** ve kalın yazıyla işaretlenir, altına not eklenir:

> **Dikkat (H2):** `i <= v.size()` yazdın; 3 elemanlı vektörde son turda `i` 3 olur. Kendine sor: "`v[3]` var mı? Son geçerli indis kaç?"

---

## Adım 5: Hata Odaklı Sorular (20 soru)

> Sorular tek tek sorulur. Çoktan seçmelilerde tek harf, diğerlerinde 1–3 cümle yazın. Bilmiyorsanız `pas` yazın. Yanlış veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.

| # | Tür | Soru | Ölçülen hata |
|---|---|---|---|
| Q1 | Çoktan seçmeli | 10 elemanlı `a` için son elemana hangi ifade erişir?<br>A) `a[10]` B) `a[a.size()]` C) `a[a.size() - 1]` D) `a[-1]` | H1 |
| Q2 | Çoktan seçmeli | Hangi döngü 5 elemanlı `a`'nın tüm elemanlarını güvenle gezer?<br>A) `for (std::size_t i{0}; i <= 5; ++i)` B) `for (std::size_t i{1}; i <= a.size(); ++i)` C) `for (std::size_t i{0}; i < a.size(); ++i)` D) `for (std::size_t i{0}; i < 4; ++i)` | H2 |
| Q3 | Çoktan seçmeli | `std::array<int, 3> f; ++f[1];` sonrası `f[1]` için doğru ifade?<br>A) 1 B) 0 C) Belirsiz D) Derleme hatası | H3 |
| Q4 | Çoktan seçmeli | Hangisi derlenir?<br>A) `int n{5}; std::array<int, n> a;` B) `constexpr std::size_t n{5}; std::array<int, n> a;` C) `std::array<int> a(5);` D) `std::array<5, int> a;` | H4 |
| Q5 | Çoktan seçmeli | `std::vector<int> v{1, 2}; for (int x : v) { x += 10; }` sonrası `v`?<br>A) `{11, 12}` B) `{1, 2}` C) `{10, 10}` D) Derleme hatası | H6 |
| Q6 | Çoktan seçmeli | `std::vector<int> v{7};` için `v.size()`?<br>A) 7 B) 1 C) 0 D) 8 | H12 |
| Q7 | Çoktan seçmeli | `std::vector<int> v; v[0] = 3;` için doğru ifade?<br>A) `v` `{3}` olur B) İstisna fırlatılır C) Tanımsız davranış D) Derleme hatası | H11 |
| Q8 | Çoktan seçmeli | `try { int x{v[100]}; } catch (const std::out_of_range&) { … }` (`v` 3 elemanlı) için?<br>A) `catch` çalışır B) İstisna fırlatılmaz; tanımsız davranış C) Derleme hatası D) `x` 0 olur | H15 |
| Q9 | Çoktan seçmeli | `v.at(5)` (3 elemanlı `v`) için hangi `catch` istisnayı yakalar?<br>A) `catch (const std::invalid_argument&)` B) `catch (const std::out_of_range&)` C) `catch (int)` D) Hiçbiri | H14 |
| Q10 | Çoktan seçmeli | `std::vector<int> v{8, 3, 5}; std::binary_search(v.begin(), v.end(), 8)` için doğru ifade?<br>A) Kesinlikle `true` B) Kesinlikle `false` C) Sonuç güvenilmez; önce sıralanmalı D) Derleme hatası | H10 |
| Q11 | Hata bul | Neden derleyici uyarısı (`-Werror` ile hata) veriyor? Düzeltin.<br>`for (int i{0}; i < v.size(); ++i) { … }` | H9 |
| Q12 | Hata bul | Bu fonksiyon neden çağıranın vektörünü sıralamıyor? Düzeltin.<br>`void sirala(std::vector<int> v) { std::sort(v.begin(), v.end()); }` | H8 |
| Q13 | Hata bul | Kullanıcı 1–5 arası puan veriyor; `std::array<int, 6> f{}; ++f[puan];` kodunda hangi risk var? Düzeltin. | H5 |
| Q14 | Hata bul | 2 satır × 3 sütunluk `m` için `for (std::size_t j{0}; j < 3; ++j) { for (std::size_t i{0}; i < 2; ++i) { std::cout << m[j][i]; } }` neden hatalıdır? | H13 |
| Q15 | Kod izleme | `std::vector<int> v{4, 1, 3}; std::sort(v.begin(), v.end()); v.push_back(v[0] + v[2]);` sonrası `v`? | H10 |
| Q16 | Kod izleme | `std::array<int, 5> a{}; for (int i{0}; i < 5; ++i) { a[static_cast<std::size_t>(i)] = i * i; }` sonrası `a[3] + a[4]`? | H3 |
| Q17 | Kod izleme | `std::vector<int> v(2, 5); v.push_back(1); for (int& x : v) { x *= 2; }` sonrası `v`? | H6, H12 |
| Q18 | Çoktan seçmeli (aralıklı tekrar) | Ünite 6: `void f(int& r)` için hangisi derlenmez?<br>A) `int a{1}; f(a);` B) `f(5);` C) `int b{2}; int& c{b}; f(c);` D) Hepsi derlenir | Ünite 6 |
| Q19 | Çoktan seçmeli (aralıklı tekrar) | Ünite 6: Hangi çift aşırı yüklenemez?<br>A) `int f(int)` / `int f(double)` B) `int f(int)` / `double f(int)` C) `void f()` / `void f(int)` D) `int f(int, int)` / `int f(int)` | Ünite 6 |
| Q20 | Açık uçlu (aralıklı tekrar) | Ünite 5: `switch (notu / 10)` ile harf notu hesaplarken 100 notunun doğru gruba düşmesini nasıl sağlarsınız? | Ünite 5 |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Doğru cevap | Anahtar kavramlar (açık uçlu) | Kısmi puan koşulu | Çeldiricilerin dayandığı yanılgı |
|---|---|---|---|---|
| Q1 | C | — | — | A, B: indisin 1'den başladığını sanmak |
| Q2 | C | — | — | A, B: `<=` ile son indisi aşmak |
| Q3 | C | — | — | A: otomatik 0 sanmak |
| Q4 | B | — | — | A: değişkeni sabit sanmak |
| Q5 | B | — | — | A: kopyayı fark etmemek |
| Q6 | B | — | — | A: `{}`'yi boyut sanmak |
| Q7 | C | — | — | A: `[]`'nin büyüttüğünü sanmak; B: `[]`'nin denetlediğini sanmak |
| Q8 | B | — | — | A: `[]`'nin istisna fırlattığını sanmak |
| Q9 | B | — | — | — |
| Q10 | C | — | — | A: sırasız veride çalıştığını sanmak |
| Q11 | `int` işaretli, `size()` işaretsiz; karşılaştırma uyarısı. `std::size_t i{0}` kullanın. | işaretli/işaretsiz; size_t | Biri | `static_cast<int>(v.size())` kabul |
| Q12 | Vektör değerle geçiriliyor, kopya sıralanıyor. `std::vector<int>& v` olmalı. | kopya; referans | Biri | — |
| Q13 | Geçersiz puan (0, 6, −3) dizinin dışına veya yanlış yere yazar. `if (puan >= 1 && puan <= 5) { ++f[puan]; }` | aralık denetimi | Biri | `at()` ve `try`/`catch` |
| Q14 | İndisler ters: `m[j][i]` satır yerine sütun indisini kullanıyor; `j` 2 olduğunda var olmayan 3. satıra erişir. `m[i][j]` olmalı. | sıra; dizi dışı | Biri | — |
| Q15 | `{1, 3, 4, 5}` | — | — | — |
| Q16 | 9 + 16 = 25 | — | — | — |
| Q17 | `{10, 10, 2}` | — | — | — |
| Q18 | B | — | — | — |
| Q19 | B | — | — | — |
| Q20 | `case 10:` boş bırakılır ve `case 9:`'a düşer (veya `case 10: case 9:`), böylece 100 de A olur. | case 10; düşme | Kısmen | `if (notu == 100)` özel durumu |

</details>

### 5.1 Soru → hata eşlemesi

| Hata | Ölçen sorular |
|---|---|
| H1 | Q1 |
| H2 | Q2 |
| H3 | Q3, Q16 |
| H4 | Q4 |
| H5 | Q13 |
| H6 | Q5, Q17 |
| H7 | — (kod görevlerinde gözlenir) |
| H8 | Q12 |
| H9 | Q11 |
| H10 | Q10, Q15 |
| H11 | Q7 |
| H12 | Q6, Q17 |
| H13 | Q14 |
| H14 | Q9 |
| H15 | Q8 |

### 5.2 Karar
- **≥ %80:** Adım 6'ya geçilir.
- **< %80, tekrar hakkı varsa:** Yanlış soruların H satırları vurgulanır → Adım 4 → yeni varyant sorularla Adım 5.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 6–8: Kodlama Görevleri

### Bu ünite için çalışma biçimi
Görevler fonksiyonlardır (Ünite 6'daki gibi). `kod/solutionN.hpp` dosyasında imzalar verilir; gövdeleri siz yazarsınız.

- İmzaları değiştirmeyin. Parametrelerin çoğu `const std::vector<int>&`'tir: fonksiyon girdiyi değiştirmemelidir (testler bunu da kontrol eder).
- Yeni bir vektör döndüren fonksiyonlarda boş bir vektör oluşturup `push_back` ile doldurabilir veya `std::vector<int> sonuc(n);` ile boyutunu baştan verebilirsiniz.
- Sanitizer dizi dışı erişimi `heap-buffer-overflow` veya `out of bounds` gibi bir satırla bildirir; bu satırdaki dosya ve satır numarası hatanın yerini gösterir.

**LLM'e teslim:** Testleri GitHub Codespaces'te çalıştırın, sonra `solutionN.hpp` içeriğini ve test çıktısının tamamını LLM'e yapıştırın. LLM kodu çalıştıramaz; sizin yapıştırdığınız çıktıya göre değerlendirir.

**Testler:** Her görevde iki grup test vardır: *Temel* (problemdeki örnekler) ve *Sınır durumları*. İkisi de aynı dosyadadır ve birlikte çalışır.

**Derleme ve test (N = 6, 7, 8):** Codespaces'te görevin dosyası açıkken **Ctrl+Shift+B** (Mac: Cmd+Shift+B), durum çubuğundaki **Test N** düğmesi ya da terminalde:

```bash
calistir N                  # Codespaces terminali (unite07/ klasörü içindeyken bu ünite test edilir)
bash calistir.sh N          # unite07/kod/ klasöründe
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
| Ünite konularının doğru kullanımı | 10 | Dizi/vektör `const&` ile geçirilmiş; indisler `std::size_t` ve sınırlar doğru; okumada aralık tabanlı `for`; sınır dışı erişim yok; istisna doğru türle yakalanmış | Çoğunlukla doğru | Belirgin yanlış kullanım | Konu uygulanmamış |
| Verimlilik | 5 | Gereksiz hesap veya kopya yok | Küçük tekrar | Belirgin tekrar | — |
| Kodu açıklama ve değişiklik | 10 | Açıklama net, sorular ve küçük değişiklik doğru | Küçük eksik | Yüzeysel | Açıklayamıyor |

---

### Adım 6: vector ile İstatistik (Kolay)

#### Problem
Dört fonksiyon yazın:

| Fonksiyon | Davranış |
|---|---|
| `int toplam(const std::vector<int>& v)` | Elemanların toplamı; boşsa 0. |
| `double ortalama(const std::vector<int>& v)` | Ortalama (kesirli); boşsa 0.0. |
| `int enBuyukIndis(const std::vector<int>& v)` | En büyük elemanın **ilk** görüldüğü indis; boşsa −1. Tüm elemanlar negatif olabilir. |
| `std::vector<int> esikUstu(const std::vector<int>& v, int esik)` | `esik`'ten **büyük** elemanları, sırasını koruyarak yeni vektörde döndürür. |

#### Örnekler

| Çağrı | Sonuç |
|---|---|
| `toplam({3, 5, 9})` | `17` |
| `ortalama({3, 4})` | `3.5` |
| `enBuyukIndis({7, 9, 9, 1})` | `1` |
| `esikUstu({5, 50, 7, 70}, 10)` | `{50, 70}` |

#### Arayüz (`kod/solution6.hpp`)

```cpp
#pragma once
#include <vector>

// Adım 6: Fonksiyonları tamamlayın. İmzalar değiştirilemez.

// Elemanların toplamı. Boş vektörde 0.
int toplam(const std::vector<int>& v) {
    return 0; // TODO
}

// Elemanların ortalaması. Boş vektörde 0.0.
double ortalama(const std::vector<int>& v) {
    return 0.0; // TODO
}

// En büyük elemanın İLK görüldüğü indis. Boş vektörde -1.
int enBuyukIndis(const std::vector<int>& v) {
    return -1; // TODO
}

// esik değerinden BÜYÜK olan elemanları, sıralarını koruyarak yeni bir vektörde döndürür.
std::vector<int> esikUstu(const std::vector<int>& v, int esik) {
    return {}; // TODO
}
```

#### Testler (`kod/tests6.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <vector>

TEST_SUITE("Adim 6 - Temel: vector ile istatistik") {
    TEST_CASE("toplam") {
        CHECK(toplam({3, 5, 9}) == 17);
        CHECK(toplam({-2, 2}) == 0);
    }
    TEST_CASE("ortalama") {
        CHECK(ortalama({3, 4}) == doctest::Approx(3.5));
        CHECK(ortalama({70, 80, 95}) == doctest::Approx(81.6667).epsilon(0.0001));
    }
    TEST_CASE("enBuyukIndis") {
        CHECK(enBuyukIndis({4, 9, 2}) == 1);
        CHECK(enBuyukIndis({10, 3}) == 0);
        CHECK(enBuyukIndis({1, 2, 30}) == 2);
    }
    TEST_CASE("esikUstu") {
        CHECK(esikUstu({5, 50, 7, 70}, 10) == std::vector<int>{50, 70});
        CHECK(esikUstu({1, 2, 3}, 0) == std::vector<int>{1, 2, 3});
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: bos vektor") {
        const std::vector<int> bos;
        CHECK(toplam(bos) == 0);
        CHECK(ortalama(bos) == doctest::Approx(0.0));
        CHECK(enBuyukIndis(bos) == -1);
        CHECK(esikUstu(bos, 0).empty());
    }
    TEST_CASE("Sinir: tek eleman") {
        CHECK(toplam({42}) == 42);
        CHECK(enBuyukIndis({42}) == 0);
    }
    TEST_CASE("Sinir: hepsi negatif (en buyuk 0 ile baslatilmamali)") {
        CHECK(enBuyukIndis({-8, -3, -5}) == 1);
        CHECK(ortalama({-1, -2}) == doctest::Approx(-1.5));
    }
    TEST_CASE("Sinir: esit en buyuklerde ilk indis") {
        CHECK(enBuyukIndis({7, 9, 9, 1}) == 1);
    }
    TEST_CASE("Sinir: esikUstu esite esit olanlari almaz, girdiyi degistirmez") {
        const std::vector<int> v{10, 11, 10, 12};
        CHECK(esikUstu(v, 10) == std::vector<int>{11, 12});
        CHECK(v == std::vector<int>{10, 11, 10, 12});
        CHECK(esikUstu(v, 100).empty());
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <vector>

int toplam(const std::vector<int>& v) {
    int t{0};
    for (const int x : v) {               // aralık tabanlı for
        t += x;
    }
    return t;
}

double ortalama(const std::vector<int>& v) {
    if (v.empty()) {
        return 0.0;
    }
    return static_cast<double>(toplam(v)) / v.size();
}

int enBuyukIndis(const std::vector<int>& v) {
    if (v.empty()) {
        return -1;
    }
    std::size_t enIyi{0};
    for (std::size_t i{1}; i < v.size(); ++i) {   // indis gerektiği için sayaçlı for
        if (v[i] > v[enIyi]) {                     // > : eşitlikte ilk indis kalır
            enIyi = i;
        }
    }
    return static_cast<int>(enIyi);
}

std::vector<int> esikUstu(const std::vector<int>& v, int esik) {
    std::vector<int> sonuc;
    for (const int x : v) {
        if (x > esik) {
            sonuc.push_back(x);
        }
    }
    return sonuc;
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Hangi fonksiyonda aralık tabanlı `for`, hangisinde indisli `for` kullandın, neden?" ve "`enBuyukIndis({-8, -3, -5})` için en büyüğü neyle başlattın?"
2. Değişiklik: `std::vector<int> enBuyukIndisler(const std::vector<int>& v)` ekle: en büyük değerin geçtiği **tüm** indisleri döndürsün.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Yeniden kullanım | `ortalama` içinde toplamı yeniden hesaplamak | `toplam(v)`'yi çağırmak | Tek yerde mantık |
| Başlangıç değeri | `int enBuyuk{0};` | İlk elemanla başlatmak (`v[0]`, indis 0) | Negatif değerlerde doğru |
| İndis türü | `int i` ile `v.size()` karşılaştırmak | `std::size_t i` | İşaret uyarısı yok |
| Boş vektör | Kontrol yok, `v[0]` | Önce `if (v.empty())` | Tanımsız davranış önlenir |
| Standart kütüphane | Elle döngüler | Gerçek kodda `std::accumulate`, `std::max_element`, `std::copy_if` | Hazır ve test edilmiş |

</details>

---

### Adım 7: Frekans, Çubuk Grafik, İstisna Yakalama (Orta)

#### Problem
Üç fonksiyon yazın:

| Fonksiyon | Davranış |
|---|---|
| `std::array<int, 11> frekans(const std::vector<int>& notlar)` | Notları 11 gruba sayar: indis 0 → 0–9, 1 → 10–19, …, 9 → 90–99, 10 → yalnızca 100. `0–100` dışındaki notlar **sayılmaz** (ve dizinin dışına yazılmamalıdır). |
| `void cubukGrafik(const std::array<int, 11>& f, std::ostream& out)` | Her grup için bir satır: etiket, iki nokta, bir boşluk ve frekans kadar `*`. Etiketler `00-09`, `10-19`, …, `90-99` ve son grup için `  100` (önünde iki boşluk). |
| `int guvenliOku(const std::vector<int>& v, std::size_t i, int varsayilan)` | `v.at(i)` ile okur. İndis geçersizse `std::out_of_range` istisnasını **yakalar** ve `varsayilan`'ı döndürür. |

#### Örnekler

| Çağrı | Sonuç |
|---|---|
| `frekans({87, 68, 94, 100, 83, 78, 85, 91, 76, 87})` | `{0, 0, 0, 0, 0, 0, 1, 2, 4, 2, 1}` |
| `cubukGrafik(yukaridaki, out)` | `00-09: ` … `60-69: *`<br>`70-79: **`<br>`80-89: ****`<br>`90-99: **`<br>`  100: *` |
| `guvenliOku({10, 20, 30}, 3, -1)` | `-1` |

#### Arayüz (`kod/solution7.hpp`)

```cpp
#pragma once
#include <array>
#include <cstddef>
#include <ostream>
#include <stdexcept>
#include <vector>

// Adım 7: Fonksiyonları tamamlayın. İmzalar değiştirilemez.

// Notları 11 gruba sayar: [0] 0-9, [1] 10-19, ..., [9] 90-99, [10] yalnızca 100.
// 0-100 dışındaki notlar sayılmaz.
std::array<int, 11> frekans(const std::vector<int>& notlar) {
    std::array<int, 11> f{};   // tüm elemanlar 0
    return f; // TODO
}

// Çubuk grafiği yazar. Her grup için bir satır: etiket, ": ", frekans kadar '*'.
// Etiketler: "00-09", "10-19", ..., "90-99", "  100"
void cubukGrafik(const std::array<int, 11>& f, std::ostream& out) {
    // TODO
}

// v.at(i) ile okur. İndis geçersizse std::out_of_range istisnasını YAKALAR
// ve varsayilan değerini döndürür.
int guvenliOku(const std::vector<int>& v, std::size_t i, int varsayilan) {
    return varsayilan; // TODO
}
```

#### Testler (`kod/tests7.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <array>
#include <sstream>
#include <string>
#include <vector>

static std::string grafik(const std::array<int, 11>& f) {
    std::ostringstream out;
    cubukGrafik(f, out);
    return out.str();
}

TEST_SUITE("Adim 7 - Temel: array, cubuk grafik, istisna yakalama") {
    TEST_CASE("frekans: Deitel ornegi") {
        const std::array<int, 11> f{frekans({87, 68, 94, 100, 83, 78, 85, 91, 76, 87})};
        const std::array<int, 11> beklenen{0, 0, 0, 0, 0, 0, 1, 2, 4, 2, 1};
        CHECK(f == beklenen);
    }
    TEST_CASE("cubukGrafik: bicim") {
        const std::array<int, 11> f{0, 0, 0, 0, 0, 0, 1, 2, 4, 2, 1};
        CHECK(grafik(f) ==
              "00-09: \n10-19: \n20-29: \n30-39: \n40-49: \n50-59: \n"
              "60-69: *\n70-79: **\n80-89: ****\n90-99: **\n  100: *\n");
    }
    TEST_CASE("guvenliOku: gecerli indis") {
        const std::vector<int> v{10, 20, 30};
        CHECK(guvenliOku(v, 0, -1) == 10);
        CHECK(guvenliOku(v, 2, -1) == 30);
    }
    TEST_CASE("guvenliOku: gecersiz indis") {
        const std::vector<int> v{10, 20, 30};
        CHECK(guvenliOku(v, 3, -1) == -1);
        CHECK(guvenliOku(v, 1000, 7) == 7);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: frekans bos girdi") {
        const std::array<int, 11> sifir{};
        CHECK(frekans({}) == sifir);
    }
    TEST_CASE("Sinir: frekans 0, 9, 10, 99, 100 sinirlari") {
        const std::array<int, 11> f{frekans({0, 9, 10, 99, 100})};
        const std::array<int, 11> beklenen{2, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1};
        CHECK(f == beklenen);
    }
    TEST_CASE("Sinir: frekans gecersiz notlari saymaz (dizi disina yazmamali)") {
        const std::array<int, 11> f{frekans({-1, 101, 250, -100, 50})};
        const std::array<int, 11> beklenen{0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0};
        CHECK(f == beklenen);
    }
    TEST_CASE("Sinir: cubukGrafik tum gruplar bos") {
        const std::array<int, 11> f{};
        const std::string g{grafik(f)};
        CHECK(g.substr(0, 7) == "00-09: ");
        CHECK(g.substr(g.size() - 8) == "  100: \n");
    }
    TEST_CASE("Sinir: guvenliOku bos vektor") {
        const std::vector<int> bos;
        CHECK(guvenliOku(bos, 0, 99) == 99);
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <array>
#include <cstddef>
#include <ostream>
#include <stdexcept>
#include <vector>

std::array<int, 11> frekans(const std::vector<int>& notlar) {
    std::array<int, 11> f{};
    for (const int n : notlar) {
        if (n >= 0 && n <= 100) {
            ++f[static_cast<std::size_t>(n / 10)];   // 100 / 10 == 10: son grup
        }
    }
    return f;
}

void cubukGrafik(const std::array<int, 11>& f, std::ostream& out) {
    for (std::size_t i{0}; i < f.size(); ++i) {
        if (i == 10) {
            out << "  100: ";
        } else {
            out << i << "0-" << i << "9: ";
        }
        for (int yildiz{0}; yildiz < f[i]; ++yildiz) {
            out << '*';
        }
        out << '\n';
    }
}

int guvenliOku(const std::vector<int>& v, std::size_t i, int varsayilan) {
    try {
        return v.at(i);                     // sınır denetimli erişim
    } catch (const std::out_of_range&) {
        return varsayilan;
    }
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "100 notu neden ayrı bir gruba düşüyor, bunu hangi ifade sağlıyor?" ve "`guvenliOku`'da istisna oluşursa `try` bloğundaki `return` çalışır mı?"
2. Değişiklik: `cubukGrafik`'e yıldızlardan sonra parantez içinde sayıyı da yazan bir seçenek ekle: `void cubukGrafik(const std::array<int, 11>& f, std::ostream& out, bool sayiGoster = false)`. Varsayılan argüman sayesinde testler neden hâlâ geçiyor?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Gruplama | 11 dallı `if…else` zinciri | `++f[n / 10]` | Tek satır |
| Aralık denetimi | Yok (101 → `f[10]`, 110 → dizi dışı) | `if (n >= 0 && n <= 100)` | Bellek güvenliği |
| Etiket | 11 sabit metin | `i << "0-" << i << "9: "` + son grup özel | Az tekrar |
| İstisna yakalama | `catch (...)` her şeyi yakalar | `catch (const std::out_of_range&)` | Yalnızca beklenen hata yakalanır |
| `at` mı denetim mi | Denetim varken bir de `at` | Gerçek kodda `if (i < v.size())` daha ucuzdur; bu görevde amaç `try`/`catch`'i görmek | İstisnalar beklenmeyen durumlar içindir |

</details>

---

### Adım 8: İki Boyutlu Matris: Devrik ve Sarmal (Zor, isteğe bağlı)

#### Problem
Matris `using Matris = std::vector<std::vector<int>>;` olarak tanımlıdır; `m[satir][sutun]`.

| Fonksiyon | Davranış |
|---|---|
| `bool dikdortgenMi(const Matris& m)` | Tüm satırlar aynı uzunluktaysa `true`. Boş matris (0 satır) dikdörtgendir. |
| `Matris devrik(const Matris& m)` | `sonuc[j][i] == m[i][j]`. `r × c` matristen `c × r` matris. Boş matris için boş matris. |
| `std::vector<int> sarmal(const Matris& m)` | Elemanları **sarmal** sırada döndürür: sol üstten başlayıp saat yönünde, dışarıdan içeri. Tek satır, tek sütun ve boş matrisler dahil her dikdörtgen boyutta, hiçbir eleman tekrarlanmadan veya atlanmadan çalışmalıdır. |

#### Örnekler

| Çağrı | Sonuç |
|---|---|
| `devrik({{1, 2, 3}, {4, 5, 6}})` | `{{1, 4}, {2, 5}, {3, 6}}` |
| `sarmal({{1, 2, 3}, {4, 5, 6}, {7, 8, 9}})` | `{1, 2, 3, 6, 9, 8, 7, 4, 5}` |
| `sarmal({{1, 2, 3, 4}, {5, 6, 7, 8}})` | `{1, 2, 3, 4, 8, 7, 6, 5}` |
| `sarmal({{1}, {2}, {3}})` | `{1, 2, 3}` |

> İpucu: Dört sınır tutun: `ust`, `alt`, `sol`, `sag`. Üst satırı soldan sağa okuyup `ust`'ü artırın, sağ sütunu yukarıdan aşağı okuyup `sag`'ı azaltın, sonra alt satır ve sol sütun. Alt satır ve sol sütunu okumadan önce sınırların hâlâ geçerli olup olmadığını kontrol edin; tek satırlı/sütunlu matrislerde tekrar böyle önlenir. Sınırlar −1 olabileceği için bunlarda işaretli `int` kullanmak daha güvenlidir.

#### Arayüz (`kod/solution8.hpp`)

```cpp
#pragma once
#include <vector>

// Adım 8: Fonksiyonları tamamlayın. İmzalar değiştirilemez.
// Matris, satırlardan oluşan bir vektördür: m[satir][sutun].
using Matris = std::vector<std::vector<int>>;

// Tüm satırlar aynı uzunluktaysa true. Boş matris (0 satır) dikdörtgendir.
bool dikdortgenMi(const Matris& m) {
    return false; // TODO
}

// Devrik (transpose): sonuc[j][i] == m[i][j]. r x c matristen c x r matris.
// Boş matris için boş matris. m'nin dikdörtgen olduğunu varsayabilirsiniz.
Matris devrik(const Matris& m) {
    return {}; // TODO
}

// Elemanları sarmal (spiral) sırada döndürür: sol üstten başlar, saat yönünde
// dışarıdan içeri doğru. m'nin dikdörtgen olduğunu varsayabilirsiniz.
std::vector<int> sarmal(const Matris& m) {
    return {}; // TODO
}
```

#### Testler (`kod/tests8.cpp`)

```cpp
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
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <cstddef>
#include <vector>

using Matris = std::vector<std::vector<int>>;

bool dikdortgenMi(const Matris& m) {
    for (const auto& satir : m) {
        if (satir.size() != m[0].size()) {
            return false;
        }
    }
    return true;
}

Matris devrik(const Matris& m) {
    if (m.empty()) {
        return {};
    }
    const std::size_t satirSayisi{m.size()};
    const std::size_t sutunSayisi{m[0].size()};
    Matris sonuc(sutunSayisi, std::vector<int>(satirSayisi));   // c x r, sıfırlarla
    for (std::size_t i{0}; i < satirSayisi; ++i) {
        for (std::size_t j{0}; j < sutunSayisi; ++j) {
            sonuc[j][i] = m[i][j];
        }
    }
    return sonuc;
}

std::vector<int> sarmal(const Matris& m) {
    std::vector<int> sonuc;
    if (m.empty() || m[0].empty()) {
        return sonuc;
    }
    // Sınırlar: [ust, alt] satırlar, [sol, sag] sütunlar (işaretli: içeri daralınca -1 olabilir)
    int ust{0};
    int alt{static_cast<int>(m.size()) - 1};
    int sol{0};
    int sag{static_cast<int>(m[0].size()) - 1};

    while (ust <= alt && sol <= sag) {
        for (int j{sol}; j <= sag; ++j) { sonuc.push_back(m[ust][j]); }         // üst satır →
        ++ust;
        for (int i{ust}; i <= alt; ++i) { sonuc.push_back(m[i][sag]); }         // sağ sütun ↓
        --sag;
        if (ust <= alt) {
            for (int j{sag}; j >= sol; --j) { sonuc.push_back(m[alt][j]); }     // alt satır ←
            --alt;
        }
        if (sol <= sag) {
            for (int i{alt}; i >= ust; --i) { sonuc.push_back(m[i][sol]); }     // sol sütun ↑
            ++sol;
        }
    }
    return sonuc;
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`sarmal({{1, 2, 3, 4}, {5, 6, 7, 8}})` için sınırların her adımdan sonraki değerlerini yaz. Hangi kontrol 2 × 4 matriste tekrarı önlüyor?" ve "`devrik`'te sonuç matrisinin boyutunu nasıl belirledin?"
2. Değişiklik: `Matris saatYonundeDondur(const Matris& m)` ekle: matrisi 90° saat yönünde döndürsün. `devrik`'i kullanarak iki adımda yapılabilir mi?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Sonuç boyutu | Boş matrise `sonuc[j][i] = …` | `Matris sonuc(c, std::vector<int>(r));` | Dizi dışı yazma olmaz |
| Sarmal sınırları | "Ziyaret edildi" işaret matrisi | Dört sınır değişkeni | Ek bellek yok |
| Tekrar önleme | Özel durumlar (`if (r == 1)`) | Döngü içinde `ust <= alt`, `sol <= sag` kontrolleri | Genel çözüm |
| İşaretli/işaretsiz | `std::size_t sag` ve `--sag` (0'dan küçülünce çok büyük sayı) | Sınırlar için `int`, indislemede `static_cast` | Alt taşma yok |
| Boş satırlar | `m[0]`'ı kontrolsüz okumak | Önce `m.empty()` | Tanımsız davranış önlenir |

</details>

---

## Adım 9: Ünite Özeti ve Öz Değerlendirme

> LLM oturum sonunda öz değerlendirmeden sonra doldurur.

### 9.1 Performans tablosu

| Adım | Tur / teslim | İlk | Son | Durum |
|---|---|---|---|---|
| 2–3 Kısa cevaplı sorular | /3 | | | |
| 5 Hata odaklı sorular | /3 | | | |
| 6 vector ile istatistik | /3 | /9 test | Rubrik /100 | |
| 7 Frekans, çubuk grafik, istisna yakalama | /3 | /9 test | Rubrik /100 | |
| 8 İki boyutlu matris: devrik ve sarmal (isteğe bağlı) | /3 | /10 test | Rubrik /100 | |

### 9.2 Ünitenin önemli noktaları
1. `std::array<T, N>` boyutu derleme anında sabittir; `std::vector<T>` çalışma sırasında büyüyüp küçülebilir. İkisinde de indisler 0'dan `size() - 1`'e kadardır.
2. `[]` sınır denetimi yapmaz; dışarı taşmak tanımsız davranıştır. `at()` denetler ve `std::out_of_range` fırlatır.
3. Aralık tabanlı `for`'da `for (int x : v)` kopyayla okur; elemanları değiştirmek için `for (int& x : v)` gerekir.
4. `std::binary_search` yalnızca sıralı veride doğru çalışır; önce `std::sort`.
5. `std::vector<int> v(3)` üç sıfırlı eleman, `std::vector<int> v{3}` tek elemanlı (3) bir vektör oluşturur.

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
- Sonraki ünitenin aralıklı tekrar soruları için aday kavramlar: Sınır dışı erişim ve `<=` / `<` sınırı (H1, H2), aralık tabanlı `for`'da kopya/referans (H6), vektörü `const&` ile geçirme (H8), sıralanmamış veride ikili arama (H10), `(n)` / `{n}` farkı (H12). Öğrencinin zayıf olduğu kavramlar önceliklidir.
- Ek alıştırma: Deitel Bölüm 7 alıştırmaları 7.10–7.20 (satış komisyonu çubuk grafiği, tekrarları ayıklama, iki zar toplamları, hava yolu rezervasyonu) ve 7.22–7.27 (kaplumbağa grafikleri, sihirli kare, Eratosthenes eleği). Numaralar 10. baskıya göredir.

---

## Gelişim Raporu (öğrencinin kendisi için)

> LLM ünite sonunda doldurur. Öğrenci kaydedip sonraki ünitede LLM'e verebilir.

| Alan | İçerik |
|---|---|
| Ünite / tarih | Ünite 7 / |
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
unite: 7
mevcut_adim: 1
adim1_kontrol_hatalari: {}   # ör. { O3: 2, O5: 1 }
adim2_turlar: []
adim2_destekli: false
adim5_turlar: []
adim5_destekli: false
vurgulanan_hatalar: []
pas_veya_yanlis: []        # tur sonundaki tekrarda da doğru yapılamayanlar
adim6: { teslim: 0, testler: "0/9", destekli: false, rubrik: null }
adim7: { teslim: 0, testler: "0/9", destekli: false, rubrik: null }
adim8: { teslim: 0, testler: "0/10", destekli: false, rubrik: null, atlandi: false }
ipucu_kullanimi: {}
aralikli_tekrara_aktarilacak: []
notlar: ""
```

