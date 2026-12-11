---
unite_no: 8
unite_basligi: "İşaretçiler"
kaynak: "Deitel & Deitel, C++ How to Program, 10. baskı (2017), Bölüm 8: Pointers (8.1–8.11)"
cpp_standardi: "C++20"
onkosul_uniteler: [6, 7]
gecis_esigi: 80
soru_turu_tekrar_hakki: 2
kod_tekrar_hakki: 2
adim8_zorunlu: false
test_cercevesi: doctest 2.4.11
kullanim: "Bireysel çalışma, LLM eğitmen eşliğinde"
kod_klasoru: "kod/"
surum: 2.0
---

# Ünite 8: İşaretçiler

> **Kaynak:** Deitel, *C++ How to Program*, 10. baskı, Bölüm 8 (8.1–8.11): *Pointers*.
> **Önkoşul:** Ünite 6 (fonksiyonlar, referans parametreler) ve Ünite 7 (`std::array`, `std::vector`, sınır denetimi).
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
1. İşaretçi tanımlar, `nullptr` ile başlatır; adres (`&`) ve dolaylı erişim (`*`) operatörlerini kullanır.
2. İşaretçi parametreleriyle bir fonksiyonun çağıranın değişkenlerini değiştirmesini sağlar; işaretçi ile referansı karşılaştırır.
3. Yerleşik dizileri tanımlar, fonksiyonlara işaretçi + boyut veya [bas, son) aralığı olarak geçirir; `sizeof` kullanır.
4. `const`'u işaretçilerle dört biçimde kullanır ve işaretçi aritmetiğiyle dizi elemanlarını gezer.
5. `'\0'` ile biten C dizelerini işaretçilerle işler; neden `std::string` ve `std::vector`'ün tercih edildiğini açıklar.

### 0.2 Süre planı

| Adım | İçerik | Hedef süre | Zorunlu mu? |
|---|---|---|---|
| 1 | Özet metni, bölüm bölüm + bölüm başına 3 kontrol sorusu | 45 dk | Evet |
| 2–3 | 20 kısa cevaplı soru + değerlendirme | 35 dk | Evet |
| 4 | Ön sınama + hata tablosu | 20 dk | Evet |
| 5 | 20 hata odaklı soru | 30 dk | Evet |
| 6 | Kolay: İşaretçi parametreleri | 30 dk | Evet |
| 7 | Orta: Yerleşik diziler ve işaretçi aritmetiği | 50 dk | Evet |
| 8 | Zor: İşaretçi tabanlı C dizeleri | 80 dk | İsteğe bağlı |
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
Bu ünitenin amacı işaretçileri anlamaktır; bu yüzden görevlerde referans (`&`) parametre, `std::vector`, `std::string` ve `<cstring>` fonksiyonları yerine işaretçiler ve yerleşik diziler kullanılır. Dinamik bellek (`new`/`delete`) ve akıllı işaretçiler sonraki bölümlerde gelir.

---

## Adım 1: Özet Metin

> Bölüm bölüm okunur. Her bölümden sonra `ilerle` yazın; LLM o bölümle ilgili 3 çoktan seçmeli soru sorar. 2 veya 3 hata yaparsanız bölümü yeniden okumanız önerilir. Bu sorular puanlanmaz.

### Ö1. İşaretçi nedir? `&` ve `*` operatörleri
- Her değişken bellekte bir **adreste** durur. **İşaretçi** (pointer), bir adresi değer olarak tutan değişkendir. Bir `int`'in adresini tutan işaretçinin türü `int*`'dır.

```cpp
int a{5};
int* p{&a};        // & (adres operatörü): a'nın adresi. p, a'yı "gösterir".
std::cout << *p;   // * (dolaylı erişim): p'nin gösterdiği int → 5
*p += 3;           // a artık 8
```

- Bildirimde `*` "işaretçi türü" anlamına gelir (`int* p`); ifadede ise "gösterilen nesne" anlamına gelir (`*p`). `int* p, q;` yalnızca `p`'yi işaretçi yapar, `q` sıradan bir `int`'tir; her işaretçiyi ayrı satırda tanımlayın.
- **`nullptr`**: Hiçbir şeyi göstermeyen işaretçi değeri. İşaretçiler her zaman başlatılmalıdır: `int* p{nullptr};`. Eski kodda `0` veya `NULL` görülür.
- `nullptr` veya **başlatılmamış** bir işaretçiyi `*` ile kullanmak tanımsız davranıştır (çoğu zaman çökme). Gösterdiği nesneden emin değilseniz önce `if (p != nullptr)` ile denetleyin.
- İşaretçi sonradan başka bir nesneyi gösterecek biçimde değiştirilebilir (`p = &c;`). Referanstan farkı budur: referans bir kez bağlanır, `nullptr` olamaz.
- İşaretçinin işaretçisi de olabilir: `int** pp{&p};`, `**pp` asıl `int`'tir.

<details>
<summary>Ö1 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K1.1 | `int a{5}; int* p{&a}; *p += 3;` sonrası `a`? | A) 5<br>B) 8<br>C) Adres değeri<br>D) Derleme hatası | B | `*p` doğrudan `a`'dır. |
| K1.2 | `int* p, q;` bildiriminde `q`'nun türü nedir? | A) `int*`<br>B) `int`<br>C) `int**`<br>D) Derleme hatası | B | `*` yalnızca hemen yanındaki ada uygulanır. |
| K1.3 | `int* p{nullptr}; std::cout << *p;` için ne olur? | A) 0 yazar<br>B) Derleme hatası<br>C) Tanımsız davranış (genellikle çökme)<br>D) `nullptr` yazar | C | `nullptr` hiçbir nesneyi göstermez; dolaylı erişim yapılamaz. |

</details>

### Ö2. İşaretçilerle "referansla geçirme"
- C++'ta bir fonksiyonun çağıranın değişkenini değiştirmesinin üç yolu vardır: değer döndürmek, **referans** parametre (Ünite 6) ve **işaretçi** parametre. İşaretçiyle:

```cpp
void kupAl(int* sayiP) {
    *sayiP = *sayiP * *sayiP * *sayiP;   // gösterilen int'i değiştir
}

int n{3};
kupAl(&n);       // n'nin ADRESİ geçirilir; n artık 27
```

- Çağrıda `&n` yazılması, okuyan kişiye "bu değişken değişebilir" diye açıkça gösterir. İçeride her erişimde `*` gerekir.
- Referans ve işaretçi parametre karşılaştırması:

| | Referans `int& r` | İşaretçi `int* p` |
|---|---|---|
| Çağrı | `f(n)` | `f(&n)` |
| İçeride erişim | `r` | `*p` |
| "Nesne yok" anlamı | Olamaz | `nullptr` olabilir |
| Başka nesneye yeniden bağlanma | Hayır | Evet |
| Modern C++'ta tercih | Nesne kesin varsa | Nesne isteğe bağlıysa, dizilerde, C kütüphanelerinde |

- Teknik olarak işaretçinin kendisi **değerle** geçirilir: fonksiyon `sayiP = nullptr;` yazarsa çağıranın değişkeni etkilenmez; yalnızca `*sayiP` üzerinden yapılan değişiklik görünür.

<details>
<summary>Ö2 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K2.1 | `void kupAl(int* p) { *p = *p * *p * *p; }` için `int n{2}; kupAl(&n);` sonrası `n`? | A) 2<br>B) 6<br>C) 8<br>D) Derleme hatası | C | Gösterilen `n` değiştirilir: 2 · 2 · 2. |
| K2.2 | `void f(int* p)` fonksiyonu nasıl çağrılır? | A) `f(n);`<br>B) `f(&n);`<br>C) `f(*n);`<br>D) `f(n&);` | B | İşaretçi parametreye adres verilir. |
| K2.3 | `void sifirla(int* p) { p = nullptr; }` çağrıldıktan sonra çağıranın işaretçisi? | A) `nullptr` olur<br>B) Değişmez<br>C) Gösterdiği değer 0 olur<br>D) Derleme hatası | B | İşaretçinin kendisi değerle geçirilir; yalnızca `*p` üzerinden yapılan değişiklik çağırana yansır. |

</details>

### Ö3. Yerleşik diziler ve `sizeof`
- C'den gelen **yerleşik dizi** (built-in array) `std::array`'in atasıdır:

```cpp
int d[5]{10, 20, 30, 40, 50};
int e[]{1, 2, 3};             // boyut başlatıcıdan çıkarılır: 3
char s[]{"abc"};              // 4 eleman: 'a' 'b' 'c' '\0'
```

- `size()` üye fonksiyonu yoktur, sınır denetimi yoktur, atama (`d = e;`) ve `==` ile karşılaştırma **çalışmaz**.
- `sizeof` bir türün veya nesnenin **bayt** cinsinden boyutunu verir. Yerleşik dizinin eleman sayısı: `sizeof(d) / sizeof(d[0])`. Bu yalnızca dizinin tanımlandığı yerde çalışır.
- Yerleşik dizi bir fonksiyona geçirilince **ilk elemanın işaretçisine dönüşür** (bozunma, decay): `void f(int dizi[])` ile `void f(int* dizi)` aynıdır. Fonksiyon içinde `sizeof(dizi)` işaretçinin boyutunu (ör. 8) verir, dizinin değil. Bu yüzden boyut **ayrıca** geçirilir: `void yaz(const int* dizi, std::size_t n)`.
- Modern C++'ta yeni kodda `std::array` ve `std::vector` tercih edilir. Yerleşik dizileri yine de bilmek gerekir: eski kod, C kütüphaneleri, `main(int argc, char* argv[])` ve dize sabitleri onları kullanır.

<details>
<summary>Ö3 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K3.1 | `int d[]{10, 20, 30, 40};` için `sizeof(d) / sizeof(d[0])`? | A) 16<br>B) 4<br>C) 8<br>D) 1 | B | Toplam bayt / bir elemanın baytı = eleman sayısı. |
| K3.2 | `char s[]{"abc"};` kaç elemanlıdır? | A) 3<br>B) 4<br>C) 5<br>D) Belirsiz | B | Sondaki `'\0'` da bir elemandır. |
| K3.3 | `void f(int dizi[])` içinde dizinin eleman sayısı neden bilinemez? | A) Bilinir, `sizeof(dizi)` yeter<br>B) Dizi ilk elemanın işaretçisine dönüşür; boyut kaybolur<br>C) Dizi kopyalanır<br>D) Yerleşik dizilerin boyutu yoktur | B | Boyut ayrı bir parametreyle geçirilmelidir. |

</details>

### Ö4. `const` ve işaretçiler
- `const` iki yere yazılabilir: gösterilen veriye ve işaretçinin kendisine. **En az ayrıcalık ilkesi**: fonksiyona yalnızca işini yapacak kadar erişim verin.

| Bildirim | Veriyi değiştirebilir mi? (`*p = …`) | İşaretçiyi değiştirebilir mi? (`p = …`) | Tipik kullanım |
|---|---|---|---|
| `int* p` | Evet | Evet | Diziyi değiştiren fonksiyon |
| `const int* p` | Hayır | Evet | Diziyi okuyup gezen fonksiyon |
| `int* const p` | Evet | Hayır | Hep aynı yeri gösteren işaretçi |
| `const int* const p` | Hayır | Hayır | Tamamen salt okunur |

- Okuma: sağdan sola okunur. `const int* p` → "p, sabit bir int'i gösteren işaretçidir". `int* const p` → "p, int'i gösteren sabit bir işaretçidir".
- `const int*` parametreye `int*` verilebilir (ayrıcalık azaltılır); tersi derlenmez.

<details>
<summary>Ö4 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K4.1 | `const int* p{&a};` için hangisi derlenmez? | A) `p = &b;`<br>B) `*p = 5;`<br>C) `int x{*p};`<br>D) `++p;` | B | Gösterilen veri `const`'tur; işaretçi değiştirilebilir. |
| K4.2 | `int* const p{&a};` için hangisi derlenmez? | A) `*p = 5;`<br>B) `p = &b;`<br>C) `int x{*p};`<br>D) Hepsi derlenir | B | İşaretçinin kendisi sabittir; gösterdiği veri değiştirilebilir. |
| K4.3 | Bir diziyi yalnızca okuyan fonksiyonun parametresi için en uygun seçim? | A) `int* d`<br>B) `const int* d`<br>C) `int* const d`<br>D) `int d` | B | En az ayrıcalık: veri değiştirilemez, işaretçi gezinebilir. |

</details>

### Ö5. İşaretçi aritmetiği ve dizi–işaretçi ilişkisi
- Bir dizinin adı ilk elemanın adresine dönüşür: `int* p{d};` ile `int* p{&d[0]};` aynıdır.
- İşaretçiye tam sayı eklemek **eleman** sayısı kadar ilerletir (bayt değil): `p + 2` üçüncü elemanın adresidir. `*(p + 2)` ile `p[2]` ve `d[2]` aynıdır.
- `++p` sonraki elemana, `--p` öncekine geçer. Aynı dizideki iki işaretçinin farkı aradaki eleman sayısıdır: `(d + 3) - d == 3`. Aynı dizideki işaretçiler `<`, `==` ile karşılaştırılabilir.

```cpp
int d[]{10, 20, 30, 40};
int* q{d};
std::cout << *(q + 2) << ' ' << q[1] << ' ' << *q + 1;   // 30 20 11
```

- `*q + 1` ile `*(q + 1)` farklıdır: önce `*` uygulanır, sonra toplama. `*p++` önce `*p`'yi verir, sonra işaretçiyi ilerletir.
- **Yarı açık aralık [bas, son)**: Bir aralık, ilk elemanı gösteren `bas` ve son elemandan **bir sonrayı** gösteren `son` ile verilir. Dizinin sonundan bir sonrayı göstermek serbesttir ama orayı `*` ile okumak yasaktır. Boş aralıkta `bas == son`'dur. Döngü kalıbı: `for (const int* p{bas}; p != son; ++p)`. Ünite 7'deki `v.begin()` / `v.end()` tam olarak bu fikirdir.
- Dizinin dışına taşan işaretçi aritmetiği tanımsız davranıştır; farklı dizilere ait işaretçileri çıkarmak veya karşılaştırmak anlamsızdır.

<details>
<summary>Ö5 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K5.1 | `int d[]{10, 20, 30, 40}; int* q{d};` için `*(q + 2)`? | A) 12<br>B) 30<br>C) 20<br>D) Adres | B | `q + 2` üçüncü elemanı gösterir. |
| K5.2 | Aynı dizi için `*q + 1`? | A) 20<br>B) 11<br>C) 30<br>D) Adres | B | Önce `*q` (10), sonra +1. |
| K5.3 | 4 elemanlı `d` için [bas, son) aralığında `son` hangisidir? | A) `d + 3`<br>B) `d + 4`<br>C) `&d[4]` ile okunabilir bir eleman<br>D) `d - 1` | B | `son` son elemandan bir sonrayı gösterir; okunmaz, yalnızca karşılaştırılır. |

</details>

### Ö6. İşaretçi tabanlı dizeler (C dizeleri)
- **C dizesi**, **boş karakter** `'\0'` ile biten bir `char` dizisidir. `"abc"` dize sabiti bellekte 4 karakter tutar ve türü `const char[4]`'tür; çoğu yerde `const char*`'a dönüşür.

```cpp
char ad[]{"Ali"};              // değiştirilebilir kopya: 'A' 'l' 'i' '\0'
const char* sabit{"Veli"};     // dize sabitini gösterir; değiştirilemez
ad[0] = 'E';                   // geçerli: "Eli"
```

- Uzunluk, `'\0'` görülene kadar sayılarak bulunur. Bu yüzden `'\0'`'ı unutmak, okuma işlemlerinin dizinin dışına taşmasına yol açar.
- `<cstring>` içinde `strlen` (uzunluk), `strcpy` (kopyala), `strcat` (birleştir), `strcmp` (karşılaştır) vardır. Hiçbiri hedefin yeterince büyük olup olmadığını denetlemez: `char h[4]; strcpy(h, "merhaba");` dizinin dışına yazar. Bu tür hatalar tarihin en ünlü güvenlik açıklarının (arabellek taşması) kaynağıdır.
- `strcmp` sonucu negatif, sıfır veya pozitiftir; yalnızca **işaretine** bakılır, değerine güvenilmez. İki C dizesini `==` ile karşılaştırmak içeriklerini değil **adreslerini** karşılaştırır.
- `std::cin >> ad;` (yerleşik `char` dizisine) uzun girdiyi diziye sığdırmaya çalışır; güvenli değildir. **Yeni kodda `std::string` kullanın**: boyutunu kendisi yönetir, `==` ile içerik karşılaştırır, `+` ile birleştirir. Gerekirse `s.c_str()` ile C dizesine çevrilir.

<details>
<summary>Ö6 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K6.1 | C dizesinin sonunu ne belirler? | A) Dizinin boyutu<br>B) Boş karakter `'\0'`<br>C) Boşluk karakteri<br>D) Satır sonu | B | Fonksiyonlar `'\0'` görene kadar okur. |
| K6.2 | `char a[]{"elma"}; char b[]{"elma"};` için `a == b` neyi karşılaştırır? | A) İçerikleri<br>B) İki dizinin adreslerini<br>C) Uzunlukları<br>D) Derleme hatası | B | Diziler işaretçiye dönüşür; adresler farklıdır. İçerik için `strcmp` veya `std::string`. |
| K6.3 | `char h[4]; strcpy(h, "merhaba");` için ne olur? | A) `h` "merh" olur<br>B) Derleme hatası<br>C) Dizinin dışına yazılır: tanımsız davranış<br>D) İstisna fırlatılır | C | `strcpy` hedef boyutunu denetlemez (arabellek taşması). |

</details>

### Ö7. Önceki ünitelerle bağlantı ve modern C++
- Ünite 6'daki referanslar, işaretçilerin güvenli ve sade bir biçimidir; derleyici çoğu zaman referansları içeride işaretçilerle uygular.
- Ünite 7'deki `std::vector` ve `std::array`, yerleşik dizilerin sorunlarını (boyut kaybı, denetimsiz erişim, kopyalanamama) çözer. `v.data()` vektörün iç yerleşik dizisinin işaretçisini verir; böylece işaretçi bekleyen eski fonksiyonlara geçirilebilir.
- Ünite 7'deki `begin()`/`end()` yineleyicileri, işaretçilerin genelleştirilmiş hâlidir: `*it`, `++it`, `it != end` aynı kalıptır.
- Sonraki bölümlerde dinamik bellek (`new`/`delete`) gelecek. Modern C++'ta sahipliği olan ham işaretçiler yerine **akıllı işaretçiler** (`std::unique_ptr`, `std::shared_ptr`) kullanılır; ham işaretçiler yalnızca "gösterme" (sahiplenmeden erişme) için kalır.

<details>
<summary>Ö7 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K7.1 | Nesnenin kesinlikle var olduğu bir parametrede modern C++'ta genellikle hangisi tercih edilir? | A) İşaretçi<br>B) Referans<br>C) Genel değişken<br>D) Yerleşik dizi | B | Referans `nullptr` olamaz ve `*` gerektirmez. |
| K7.2 | `v.begin()` / `v.end()` ile [bas, son) işaretçileri arasındaki ilişki? | A) İlgisizdir<br>B) Aynı fikir: başlangıç ve sondan bir sonrası<br>C) `end()` son elemandır<br>D) Yalnızca `std::array`'de vardır | B | Yineleyiciler işaretçilerin genelleştirilmesidir. |
| K7.3 | Yeni kodda metinler için hangisi tercih edilir? | A) `char*`<br>B) `std::string`<br>C) `char[100]`<br>D) `int*` | B | Boyutu kendisi yönetir, içerik karşılaştırır, güvenlidir. |

</details>

### Ö8. Akılda tutulacak 10 nokta
1. `&x` adres, `*p` gösterilen nesne; bildirimdeki `*` türün parçasıdır.
2. İşaretçileri hep başlatın; hiçbir şeyi göstermiyorsa `nullptr`.
3. `nullptr` veya başlatılmamış işaretçiyi `*` ile kullanmayın; şüphede denetleyin.
4. İşaretçi parametreyle değişiklik için çağrıda `&n`, içeride `*p`.
5. Yerleşik dizi fonksiyona geçince boyutunu kaybeder: boyutu ayrıca geçirin.
6. Salt okunan veri için `const T*`.
7. `p[i]` ≡ `*(p + i)`; `*p + 1` ≠ `*(p + 1)`.
8. [bas, son): `son` okunmaz; döngü `p != son`.
9. C dizesi `'\0'` ile biter; kopyalarken sonlandırıcıyı yazın ve yer ayırın.
10. Yeni kodda `std::string`, `std::vector`, referanslar; ham işaretçiler yalnızca gerektiğinde.

### Ö9. Terimler sözlüğü

| Türkçe | İngilizce (Deitel) | Kısa tanım |
|---|---|---|
| İşaretçi | Pointer | Adres tutan değişken |
| Adres operatörü | Address operator `&` | Nesnenin adresini verir |
| Dolaylı erişim | Indirection / dereferencing `*` | İşaretçinin gösterdiği nesneye erişim |
| Boş işaretçi | Null pointer (`nullptr`) | Hiçbir şeyi göstermeyen işaretçi |
| Yerleşik dizi | Built-in array | C'den gelen dizi türü |
| Bozunma | Decay | Dizinin ilk eleman işaretçisine dönüşmesi |
| `sizeof` | `sizeof` operator | Bayt cinsinden boyut |
| En az ayrıcalık ilkesi | Principle of least privilege | Yalnızca gereken erişimi vermek |
| İşaretçi aritmetiği | Pointer arithmetic | İşaretçiye tam sayı ekleme/çıkarma |
| Yarı açık aralık | Half-open range [begin, end) | Sonu dahil olmayan aralık |
| Boş karakter | Null character `'\0'` | C dizesinin sonlandırıcısı |
| C dizesi | C string / pointer-based string | `'\0'` ile biten `char` dizisi |
| Arabellek taşması | Buffer overflow | Dizinin dışına yazma |
| Akıllı işaretçi | Smart pointer | Belleği kendisi yöneten işaretçi nesnesi |

---

## Adım 2: Kısa Cevaplı Açık Uçlu Sorular (20 soru)

> Sorular LLM tarafından **tek tek** sorulur. Her cevabı 1–3 cümle veya kısa bir kod parçası olarak yazın. Bilmiyorsanız `pas` yazın. Yanlış, kısmen doğru veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.
> S18–S20 aralıklı tekrar soruları Ünite 5, 6 ve 7'den gelir.

| # | Soru | Bölüm | Tür |
|---|---|---|---|
| S1 | `&` ve `*` operatörlerinin ifadelerdeki anlamlarını yazın. | Ö1 | Hatırlama |
| S2 | `nullptr` nedir? İşaretçiler neden başlatılmalıdır? | Ö1 | Hatırlama |
| S3 | Yerleşik dizinin eleman sayısını `sizeof` ile nasıl bulursunuz? Bu yöntem nerede çalışmaz? | Ö3 | Hatırlama |
| S4 | `const int* p` ile `int* const p` arasındaki fark nedir? | Ö4 | Anlama |
| S5 | Referans parametre ile işaretçi parametre arasındaki iki farkı yazın. | Ö2 | Anlama |
| S6 | [bas, son) yarı açık aralık nedir? Boş aralık nasıl gösterilir? | Ö5 | Anlama |
| S7 | İki C dizesini `==` ile karşılaştırmak neden içerikleri karşılaştırmaz? | Ö6 | Anlama |
| S8 | `int x{4}; int* p{&x}; int** pp{&p}; **pp = 7;` sonrası `x`? | Ö1 | Kod izleme |
| S9 | `int e[]{1, 2, 3}; int* f{e}; std::cout << *f++ << ' ' << *f;` ne yazar? | Ö5 | Kod izleme |
| S10 | `int b{1}, c{2}; int* s{&b}; s = &c; *s = 9;` sonrası `b` ve `c`? | Ö1 | Kod izleme |
| S11 | `int d[]{5, 10, 15, 20}; int* a{d + 1}; int* z{d + 4};` için `z - a` ve `a[1]`? | Ö5 | Kod izleme |
| S12 | `int* p; *p = 5;` neden hatalıdır? | Ö1 | Hata bulma |
| S13 | `void yaz(int d[]) { for (std::size_t i{0}; i < sizeof(d) / sizeof(d[0]); ++i) { … } }` neden yanlış sayıda eleman gezer? | Ö3 | Hata bulma |
| S14 | Bir öğrenci kendi kopyalama fonksiyonunda döngüyü `'\0'` gelince bitiriyor ama hedefe `'\0'` yazmıyor. Sonuç ne olur? | Ö6 | Hata bulma |
| S15 | İki `int*` alıp gösterdikleri değerleri değiş tokuş eden `takasP` fonksiyonunu yazın. | Ö2 | Uygulama |
| S16 | `const int* bas, const int* son` aralığındaki elemanların toplamını işaretçiyle gezerek hesaplayan fonksiyonu yazın. | Ö5 | Uygulama |
| S17 | Bir C dizesindeki `'a'` karakterlerini sayan `int aSay(const char* s)` fonksiyonunu işaretçiyle yazın. | Ö6 | Uygulama |
| S18 | Ünite 7: `v[i]` ile `v.at(i)` farkı nedir? | Ünite 7 | Aralıklı tekrar |
| S19 | Ünite 7: `for (int x : v)` ile `for (int& x : v)` farkı nedir? | Ünite 7 | Aralıklı tekrar |
| S20 | Ünite 6: Varsayılan argümanlar parametre listesinde nereye yazılabilir? | Ünite 6 | Aralıklı tekrar |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Beklenen cevap | Tam puan için anahtar kavramlar | Kısmi puan (0,5) koşulu | Kabul edilen alternatifler |
|---|---|---|---|---|
| S1 | `&x` x'in adresini verir; `*p` p'nin gösterdiği nesneye erişir. | adres; gösterilen nesne | Biri | — |
| S2 | Hiçbir nesneyi göstermeyen işaretçi değeri. Başlatılmamış işaretçi rastgele bir adres tutar; kullanılırsa tanımsız davranış olur. | nullptr; rastgele adres | Biri | — |
| S3 | `sizeof(d) / sizeof(d[0])`. Dizi fonksiyona geçirildiğinde (işaretçiye dönüştüğünde) çalışmaz. | formül; bozunma | Biri | — |
| S4 | `const int* p`: veri değiştirilemez, işaretçi değiştirilebilir. `int* const p`: işaretçi sabit, veri değiştirilebilir. | iki fark | Biri | — |
| S5 | Referans `nullptr` olamaz ve yeniden bağlanamaz; işaretçi olabilir/bağlanabilir. Çağrıda `&n`, içeride `*p` gerekir. | iki fark | Bir fark | — |
| S6 | İlk elemanı gösteren `bas` ile son elemandan bir sonrayı gösteren `son` ile tanımlı aralık; `son` okunmaz. Boş aralık: `bas == son`. | tanım; boş aralık | Biri | — |
| S7 | Diziler işaretçilere dönüşür; `==` adresleri karşılaştırır. | adres karşılaştırması | — | — |
| S8 | 7 | — | — | — |
| S9 | `1 2` | — | — | — |
| S10 | `b` 1, `c` 9 | iki değer | Biri | — |
| S11 | `z - a` 3, `a[1]` 15 | iki değer | Biri | — |
| S12 | `p` başlatılmamış; rastgele bir adrese yazılır (tanımsız davranış). | başlatılmamış | — | — |
| S13 | `d` aslında `int*`'dır; `sizeof(d)` işaretçi boyutudur. Boyut ayrı parametre olmalı. | bozunma; boyut parametresi | Biri | — |
| S14 | Hedef sonlandırılmamış olur; sonraki okumalar (uzunluk, yazdırma) dizinin dışına taşar. | '\0' eksik; taşma | Biri | — |
| S15 | `void takasP(int* a, int* b) { const int g{*a}; *a = *b; *b = g; }` | `*` kullanımı; geçici | `nullptr` denetimi yok: tam puan | — |
| S16 | `int toplamP(const int* bas, const int* son) { int t{0}; for (const int* p{bas}; p != son; ++p) { t += *p; } return t; }` | `p != son`; `*p` | Küçük hata | — |
| S17 | `int aSay(const char* s) { int n{0}; for (const char* p{s}; *p != '\0'; ++p) { if (*p == 'a') { ++n; } } return n; }` | `'\0'` koşulu; karşılaştırma | Küçük hata | — |
| S18 | `[]` denetlemez; `at()` denetler ve `std::out_of_range` fırlatır. | ikisi | Biri | — |
| S19 | İlki kopyayla, ikincisi elemanın kendisiyle çalışır. | kopya; referans | — | — |
| S20 | En sağdaki parametrelerden başlayarak. | sağdan | — | — |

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
| Ö1 `&`, `*`, `nullptr` | S1, S2, S8, S10, S12 |
| Ö2 İşaretçi parametreleri | S5, S15 |
| Ö3 Yerleşik diziler, `sizeof` | S3, S13 |
| Ö4 `const` ve işaretçiler | S4 |
| Ö5 İşaretçi aritmetiği | S6, S9, S11, S16 |
| Ö6 C dizeleri | S7, S14, S17 |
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
| Ö-S1 | `int* p;`<br>`*p = 10;` | H1 |
| Ö-S2 | `void kare(int* p) { p = p * p; }` | H4 |
| Ö-S3 | `int a{3};`<br>`int* p{a};` | H3 |
| Ö-S4 | `char h[3];`<br>`strcpy(h, "abc");` | H13 |
| Ö-S5 | `int d[]{1, 2, 3};`<br>`for (int* p{d}; p <= d + 3; ++p) { std::cout << *p; }` | H10 |

### 4.2 Hata tablosu

| # | Hata | Hatalı kod | Doğru kod | Neden olur? | Belirti | Kaynak |
|---|---|---|---|---|---|---|
| H1 | Başlatılmamış işaretçiyi kullanmak | `int* p; *p = 10;` | `int* p{&x};` veya `nullptr` + denetim | Başlatmayı unutmak | Tanımsız davranış, çökme | 8.2 |
| H2 | `nullptr`'ı denetlemeden kullanmak | `*p = 0;` (`p` `nullptr` olabilir) | `if (p != nullptr) { *p = 0; }` | "Hep geçerli" varsayımı | Çökme (segmentation fault) | 8.2 |
| H3 | Değeri adres yerine vermek | `int* p{a};` | `int* p{&a};` | `&`'yi unutmak | Derleme hatası | 8.3 |
| H4 | `*`'ı unutup işaretçinin kendisiyle işlem yapmak | `p = p * p;` | `*p = *p * *p;` | İşaretçi ile değeri karıştırmak | Derleme hatası veya yanlış sonuç | 8.3 |
| H5 | Bir bildirimde birden fazla işaretçi | `int* p, q;` | `int* p; int* q;` | `*`'ın türe ait sanılması | `q` işaretçi değil | 8.2 |
| H6 | İşaretçi parametresine adres yerine değer vermek | `kupAl(n);` | `kupAl(&n);` | Çağrı biçimini bilmemek | Derleme hatası | 8.4 |
| H7 | Yerel değişkenin adresini döndürmek | `int* f() { int x{1}; return &x; }` | Değer döndürmek | Yaşam süresini bilmemek | Sarkan işaretçi | 8.4 |
| H8 | Fonksiyonda `sizeof` ile dizi boyutu almak | `sizeof(dizi) / sizeof(dizi[0])` (parametrede) | Boyutu parametre olarak almak | Bozunmayı bilmemek | Yanlış eleman sayısı | 8.7 |
| H9 | Okunan veri için `const` kullanmamak | `int toplam(int* d, std::size_t n)` | `const int* d` | En az ayrıcalığı düşünmemek | `const` dizi geçirilemez; yanlışlıkla değiştirme | 8.6 |
| H10 | Aralık sonunu okumak / `<=` kullanmak | `p <= d + n` veya `*son` | `p != d + n`, `son` okunmaz | [bas, son)'u bilmemek | Dizi dışı okuma | 8.8 |
| H11 | `*p + 1` ile `*(p + 1)`'i karıştırmak | `*p + 1` (sonraki eleman isteniyor) | `*(p + 1)` veya `p[1]` | Öncelik kuralı | Mantık: yanlış değer | 8.8 |
| H12 | C dizesinde `'\0'`'ı unutmak | Kopyalama döngüsünden sonra sonlandırıcı yok | `*hedef = '\0';` | Sonlandırıcının da kopyalanması gerektiğini bilmemek | Çöp karakterler, dizi dışı okuma | 8.10 |
| H13 | Hedef dizi için yetersiz yer | `char h[3]; strcpy(h, "abc");` | `char h[4];` (3 + 1) veya `std::string` | `'\0'` için yer ayırmamak | Arabellek taşması | 8.10 |
| H14 | C dizelerini `==` ile karşılaştırmak | `if (a == b)` | `strcmp(a, b) == 0` veya `std::string` | İçerik/adres farkı | Mantık: hep yanlış | 8.10 |
| H15 | Dize sabitini değiştirmeye çalışmak | `char* s{"abc"}; s[0] = 'x';` | `char s[]{"abc"};` | Sabitin salt okunur olduğunu bilmemek | Derleme hatası (C++) veya çökme | 8.10 |

### 4.3 Tekrar turu vurgu biçimi
Tekrar turunda öğrencinin hata yaptığı satırlar **⚠** ve kalın yazıyla işaretlenir, altına not eklenir:

> **Dikkat (H10):** `p <= son` yazdın; son turda `p == son` olur ve `*p` dizinin dışındaki belleği okur. Kendine sor: "`son` hangi elemanı gösteriyor?"

---

## Adım 5: Hata Odaklı Sorular (20 soru)

> Sorular tek tek sorulur. Çoktan seçmelilerde tek harf, diğerlerinde 1–3 cümle yazın. Bilmiyorsanız `pas` yazın. Yanlış veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.

| # | Tür | Soru | Ölçülen hata |
|---|---|---|---|
| Q1 | Çoktan seçmeli | `int* p; *p = 4;` için doğru ifade?<br>A) Güvenlidir B) Derleme hatası C) Tanımsız davranış D) `p` `nullptr` olur | H1 |
| Q2 | Çoktan seçmeli | `int a{3};` için hangisi derlenir?<br>A) `int* p{a};` B) `int* p{&a};` C) `int* p{*a};` D) `int p{&a};` | H3 |
| Q3 | Çoktan seçmeli | `int* p, q;` sonrası hangisi doğrudur?<br>A) İkisi de işaretçidir B) Yalnızca `p` işaretçidir C) Yalnızca `q` işaretçidir D) Derleme hatası | H5 |
| Q4 | Çoktan seçmeli | `void artir(int* p)` için doğru gövde?<br>A) `p++;` B) `++p;` C) `++*p;` D) `*p++;` | H4, H11 |
| Q5 | Çoktan seçmeli | `void kupAl(int* p)` için doğru çağrı?<br>A) `kupAl(n);` B) `kupAl(&n);` C) `kupAl(*n);` D) `kupAl(int* n);` | H6 |
| Q6 | Çoktan seçmeli | `int d[]{4, 5, 6}; int* p{d};` için ikinci eleman hangisi değildir?<br>A) `*(p + 1)` B) `p[1]` C) `*p + 1` D) `d[1]` | H11 |
| Q7 | Çoktan seçmeli | `char a[]{"ab"}; char b[]{"ab"};` için `a == b`?<br>A) Doğru B) Yanlış (farklı adresler) C) Derleme hatası D) Tanımsız | H14 |
| Q8 | Çoktan seçmeli | "merhaba" (7 harf) dizesini kopyalamak için hedef en az kaç elemanlı olmalı?<br>A) 6 B) 7 C) 8 D) 14 | H13 |
| Q9 | Çoktan seçmeli | `int* f() { int x{1}; return &x; }` için doğru ifade?<br>A) Güvenlidir B) Sarkan işaretçi döndürür C) Derleme hatası D) `x` statik olur | H7 |
| Q10 | Çoktan seçmeli | `long long toplam(const int* d, std::size_t n)` ile `const int veri[]{1, 2};` için `toplam(veri, 2)`?<br>A) Derlenir B) Derlenmez: `const` uyuşmaz C) Tanımsız D) 0 döner | H9 |
| Q11 | Hata bul | Neden yanlış sayıda eleman yazdırıyor? Düzeltin.<br>`void yaz(const int d[]) { std::size_t n{sizeof(d) / sizeof(d[0])}; for (std::size_t i{0}; i < n; ++i) { std::cout << d[i]; } }` | H8 |
| Q12 | Hata bul | Bu kopyalama fonksiyonundaki hatayı bulun ve düzeltin.<br>`void kopya(char* h, const char* k) { while (*k != '\0') { *h = *k; ++h; ++k; } }` | H12 |
| Q13 | Hata bul | Neden çöküyor olabilir? Düzeltin.<br>`int ilk(const int* p) { return *p; }` ve çağrı `ilk(nullptr)` | H2 |
| Q14 | Hata bul | `const char* s{"abc"}; char* t{const_cast<char*>(s)}; t[0] = 'x';` neden tehlikelidir? | H15 |
| Q15 | Kod izleme | `int d[]{2, 4, 6, 8}; int t{0}; for (const int* p{d + 1}; p != d + 4; ++p) { t += *p; }` sonrası `t`? | H10 |
| Q16 | Kod izleme | `int a{1}, b{2}; int* p{&a}; int* q{&b}; *p = *q; p = q; *p = 5;` sonrası `a` ve `b`? | H4 |
| Q17 | Kod izleme | `char s[]{"kalem"}; char* p{s + 2}; *p = 'y';` sonrası `s`? | H12 |
| Q18 | Çoktan seçmeli (aralıklı tekrar) | Ünite 7: `std::vector<int> v(4);` için `v.size()`?<br>A) 1 B) 4 C) 0 D) 5 | Ünite 7 |
| Q19 | Çoktan seçmeli (aralıklı tekrar) | Ünite 7: `std::binary_search` hangi veride doğru çalışır?<br>A) Her veride B) Yalnızca sıralı veride C) Yalnızca `std::array`'de D) Yalnızca tekrarsız veride | Ünite 7 |
| Q20 | Açık uçlu (aralıklı tekrar) | Ünite 6: Özyinelemeli `faktoriyel` fonksiyonunda temel durum ve özyinelemeli adım nedir? | Ünite 6 |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Doğru cevap | Anahtar kavramlar (açık uçlu) | Kısmi puan koşulu | Çeldiricilerin dayandığı yanılgı |
|---|---|---|---|---|
| Q1 | C | — | — | A: işaretçinin otomatik geçerli olduğunu sanmak |
| Q2 | B | — | — | A: `&`'yi unutmak |
| Q3 | B | — | — | A: `*`'ı türün parçası sanmak |
| Q4 | C | — | — | A, B: işaretçiyi artırmak; D: `*p++` işaretçiyi artırır |
| Q5 | B | — | — | A: değer geçirmek |
| Q6 | C | — | — | C'yi doğru sanmak: öncelik |
| Q7 | B | — | — | A: içerik karşılaştırması sanmak |
| Q8 | C | — | — | B: `'\0'`'ı unutmak |
| Q9 | B | — | — | A: yaşam süresini bilmemek |
| Q10 | A | — | — | B: `const` uyumunu ters düşünmek |
| Q11 | `d` bir işaretçidir; `sizeof(d)` işaretçi boyutudur. Boyutu parametre olarak alın: `void yaz(const int* d, std::size_t n)`. | bozunma; parametre | Biri | — |
| Q12 | Döngüden sonra `*h = '\0';` eksik. | sonlandırıcı | — | — |
| Q13 | `nullptr`'a dolaylı erişim; `if (p == nullptr) { return 0; }` gibi denetim eklenmeli. | nullptr denetimi | — | Çağıranın denetlemesi de kabul |
| Q14 | Dize sabitleri salt okunurdur; `const`'u kaldırıp yazmak tanımsız davranıştır (genellikle çökme). | salt okunur; tanımsız | — | — |
| Q15 | 18 (4 + 6 + 8) | — | — | — |
| Q16 | `a` 2, `b` 5 | iki değer | Biri | — |
| Q17 | `kayem` | — | — | — |
| Q18 | B | — | — | A: `()` ile `{}`'yi karıştırmak |
| Q19 | B | — | — | — |
| Q20 | Temel durum `n <= 1` → 1; adım `n * faktoriyel(n - 1)`. | ikisi | Biri | — |

</details>

### 5.1 Soru → hata eşlemesi

| Hata | Ölçen sorular |
|---|---|
| H1 | Q1 |
| H2 | Q13 |
| H3 | Q2 |
| H4 | Q4, Q16 |
| H5 | Q3 |
| H6 | Q5 |
| H7 | Q9 |
| H8 | Q11 |
| H9 | Q10 |
| H10 | Q15 |
| H11 | Q4, Q6 |
| H12 | Q12, Q17 |
| H13 | Q8 |
| H14 | Q7 |
| H15 | Q14 |

### 5.2 Karar
- **≥ %80:** Adım 6'ya geçilir.
- **< %80, tekrar hakkı varsa:** Yanlış soruların H satırları vurgulanır → Adım 4 → yeni varyant sorularla Adım 5.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 6–8: Kodlama Görevleri

### Bu ünite için çalışma biçimi
Görevler fonksiyonlardır; imzalar `kod/solutionN.hpp` dosyasında verilir. Bu ünitenin amacı işaretçileri öğrenmek olduğu için:

- Parametrelerde **referans (`&`) kullanmayın**; verilen işaretçi parametreleriyle çalışın.
- `std::vector`, `std::string` ve `<cstring>` fonksiyonlarını (`strlen`, `strcpy`…) çözümde kullanmayın; testler bunları kendi içinde kullanabilir.
- Testler yerleşik diziler (`int d[]{…}`) oluşturup işaretçileri fonksiyonlarınıza verir. Sanitizer, dizi dışı erişimi `stack-buffer-overflow`, `nullptr` erişimini `SEGV on unknown address 0x000000000000` gibi satırlarla bildirir.

**LLM'e teslim:** Testleri GitHub Codespaces'te çalıştırın, sonra `solutionN.hpp` içeriğini ve test çıktısının tamamını LLM'e yapıştırın. LLM kodu çalıştıramaz; sizin yapıştırdığınız çıktıya göre değerlendirir.

**Testler:** Her görevde iki grup test vardır: *Temel* (problemdeki örnekler) ve *Sınır durumları*. İkisi de aynı dosyadadır ve birlikte çalışır.

**Derleme ve test (N = 6, 7, 8):** Codespaces'te görevin dosyası açıkken **Ctrl+Shift+B** (Mac: Cmd+Shift+B), durum çubuğundaki **Test N** düğmesi ya da terminalde:

```bash
calistir N                  # Codespaces terminali (unite08/ klasörü içindeyken bu ünite test edilir)
bash calistir.sh N          # unite08/kod/ klasöründe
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
| Ünite konularının doğru kullanımı | 10 | İşaretçiler başlatılmış (`nullptr` dahil) ve gerektiğinde `nullptr` denetimi var; okunan veriye `const T*`; aralıklar [bas, son) ile tutarlı; dizi dışına çıkılmıyor; C dizelerinde `'\0'` korunuyor | Çoğunlukla doğru | Belirgin yanlış kullanım | Konu uygulanmamış |
| Verimlilik | 5 | Gereksiz hesap veya kopya yok | Küçük tekrar | Belirgin tekrar | — |
| Kodu açıklama ve değişiklik | 10 | Açıklama net, sorular ve küçük değişiklik doğru | Küçük eksik | Yüzeysel | Açıklayamıyor |

---

### Adım 6: İşaretçi Parametreleri (Kolay)

#### Problem
Üç fonksiyon yazın:

| Fonksiyon | Davranış |
|---|---|
| `void takasP(int* a, int* b)` | `*a` ile `*b`'yi değiş tokuş eder. Biri `nullptr` ise hiçbir şey yapmaz. |
| `void minMaks(const int* dizi, std::size_t n, int* enKucuk, int* enBuyuk)` | `dizi[0..n-1]` içindeki en küçük ve en büyük değeri `*enKucuk` ve `*enBuyuk`'a yazar. `n == 0` ise ikisini de **değiştirmez**. |
| `int kacTane(const int* bas, const int* son, int deger)` | [bas, son) aralığında `deger`'e eşit eleman sayısı. |

#### Örnekler

| Kod | Sonuç |
|---|---|
| `int x{3}, y{8}; takasP(&x, &y);` | `x` 8, `y` 3 |
| `const int d[]{4, -2, 9, 0, 9}; minMaks(d, 5, &k, &b);` | `k` −2, `b` 9 |
| `kacTane(d, d + 5, 9)` | `2` |
| `kacTane(d, d, 9)` | `0` (boş aralık) |

#### Arayüz (`kod/solution6.hpp`)

```cpp
#pragma once
#include <cstddef>

// Adım 6: Fonksiyonları işaretçilerle tamamlayın. İmzalar değiştirilemez.
// Referans (&) parametre KULLANMAYIN; amaç işaretçilerle çalışmak.

// *a ile *b'nin değerlerini değiş tokuş eder. İkisinden biri nullptr ise hiçbir şey yapmaz.
void takasP(int* a, int* b) {
    // TODO
}

// dizi[0..n-1] içindeki en küçük ve en büyük değeri *enKucuk ve *enBuyuk'a yazar.
// n == 0 ise *enKucuk ve *enBuyuk DEĞİŞMEZ.
void minMaks(const int* dizi, std::size_t n, int* enKucuk, int* enBuyuk) {
    // TODO
}

// [bas, son) aralığında deger'e eşit eleman sayısı. (son, son elemandan bir sonrayı gösterir.)
int kacTane(const int* bas, const int* son, int deger) {
    return 0; // TODO
}
```

#### Testler (`kod/tests6.cpp`)

```cpp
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
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <cstddef>

void takasP(int* a, int* b) {
    if (a == nullptr || b == nullptr) {
        return;
    }
    const int gecici{*a};       // *a: a'nın gösterdiği int
    *a = *b;
    *b = gecici;
}

void minMaks(const int* dizi, std::size_t n, int* enKucuk, int* enBuyuk) {
    if (n == 0) {
        return;
    }
    int kucuk{dizi[0]};
    int buyuk{dizi[0]};
    for (std::size_t i{1}; i < n; ++i) {
        if (dizi[i] < kucuk) { kucuk = dizi[i]; }
        if (dizi[i] > buyuk) { buyuk = dizi[i]; }
    }
    *enKucuk = kucuk;
    *enBuyuk = buyuk;
}

int kacTane(const int* bas, const int* son, int deger) {
    int sayac{0};
    for (const int* p{bas}; p != son; ++p) {   // işaretçi aritmetiği
        if (*p == deger) {
            ++sayac;
        }
    }
    return sayac;
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`minMaks` iki sonucu nasıl 'döndürüyor'? Aynı işi referanslarla yazsaydın çağrı nasıl görünürdü?" ve "`kacTane`'de döngü koşulu neden `p != son`?"
2. Değişiklik: `minMaks`'i, en küçük ve en büyük değerlerin **adreslerini** döndüren `void minMaksP(const int* dizi, std::size_t n, const int** enKucukP, const int** enBuyukP)` biçiminde yeniden yaz. `const int**` ne anlama geliyor?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| `nullptr` denetimi | Yok | Fonksiyon başında `if (a == nullptr \|\| b == nullptr) return;` | Çökme yerine güvenli davranış |
| Ara sonuç | Döngüde doğrudan `*enKucuk`'a yazmak | Yerel değişkende tutup sonda bir kez yazmak | Hata durumunda çıktılar yarım kalmaz |
| `const` | `int* dizi` | `const int* dizi` | Okunan veri korunur |
| Modern karşılık | Çıkış işaretçileri | Gerçek kodda referans parametreler veya `std::pair` / yapı döndürmek | Daha okunur |
| Standart kütüphane | Elle döngü | `std::minmax_element`, `std::count` (işaretçilerle de çalışır) | Hazır ve test edilmiş |

</details>

---

### Adım 7: Yerleşik Diziler ve İşaretçi Aritmetiği (Orta)

#### Problem
Üç fonksiyon yazın. [bas, son) her zaman yarı açık aralıktır.

| Fonksiyon | Davranış |
|---|---|
| `void tersCevir(int* bas, int* son)` | [bas, son) aralığını **yerinde** ters çevirir; aralık dışındaki elemanlara dokunmaz. |
| `const int* bul(const int* bas, const int* son, int deger)` | `deger`'in **ilk** görüldüğü elemanın adresi; yoksa `son`. |
| `int* enBuyukP(int* dizi, std::size_t n)` | En büyük elemanın (ilk görüleninin) adresi; `n == 0` ise `nullptr`. Dönen işaretçiyle eleman değiştirilebilir. |

#### Örnekler

| Kod | Sonuç |
|---|---|
| `int d[]{1, 2, 3, 4, 5}; tersCevir(d, d + 5);` | `d`: `5 4 3 2 1` |
| `int d[]{1, 2, 3, 4, 5, 6}; tersCevir(d + 1, d + 5);` | `d`: `1 5 4 3 2 6` |
| `const int d[]{7, 3, 9, 3}; bul(d, d + 4, 3) - d` | `1` |
| `int d[]{4, 11, 2, 11}; *enBuyukP(d, 4) = 0;` | `d`: `4 0 2 11` |

> İpucu: `tersCevir`'de iki işaretçiyle uçlardan ortaya doğru ilerleyin. `son`'u okumadan önce bir azaltmanız gerekir; boş aralıkta (`bas == son`) bunu yapmadan dönün.

#### Arayüz (`kod/solution7.hpp`)

```cpp
#pragma once
#include <cstddef>

// Adım 7: Yerleşik diziler ve işaretçi aritmetiği. İmzalar değiştirilemez.
// [bas, son) yarı açık aralıktır: bas ilk elemanı, son son elemandan bir sonrayı gösterir.

// [bas, son) aralığını yerinde ters çevirir.
void tersCevir(int* bas, int* son) {
    // TODO
}

// [bas, son) aralığında deger'in İLK görüldüğü yeri gösteren işaretçi; yoksa son.
const int* bul(const int* bas, const int* son, int deger) {
    return son; // TODO
}

// dizi[0..n-1] içindeki en büyük elemanın (ilk görüleninin) adresi; n == 0 ise nullptr.
// Dönen işaretçiyle eleman değiştirilebilir.
int* enBuyukP(int* dizi, std::size_t n) {
    return nullptr; // TODO
}
```

#### Testler (`kod/tests7.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"

TEST_SUITE("Adim 7 - Temel: Isaretci aritmetigi") {
    TEST_CASE("tersCevir: tek sayida eleman") {
        int d[]{1, 2, 3, 4, 5};
        tersCevir(d, d + 5);
        CHECK(d[0] == 5);
        CHECK(d[1] == 4);
        CHECK(d[2] == 3);
        CHECK(d[3] == 2);
        CHECK(d[4] == 1);
    }
    TEST_CASE("tersCevir: cift sayida eleman") {
        int d[]{1, 2, 3, 4};
        tersCevir(d, d + 4);
        CHECK(d[0] == 4);
        CHECK(d[1] == 3);
        CHECK(d[2] == 2);
        CHECK(d[3] == 1);
    }
    TEST_CASE("bul: bulunan ve bulunmayan") {
        const int d[]{7, 3, 9, 3};
        CHECK(bul(d, d + 4, 3) == d + 1);
        CHECK(bul(d, d + 4, 5) == d + 4);
        CHECK(bul(d, d + 4, 3) - d == 1);
    }
    TEST_CASE("enBuyukP: adres dondurur, degistirilebilir") {
        int d[]{4, 11, 2, 11};
        int* p{enBuyukP(d, 4)};
        REQUIRE(p != nullptr);
        CHECK(p == d + 1);
        *p = 0;
        CHECK(d[1] == 0);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: tersCevir bos ve tek eleman") {
        int d[]{42};
        tersCevir(d, d);
        CHECK(d[0] == 42);
        tersCevir(d, d + 1);
        CHECK(d[0] == 42);
    }
    TEST_CASE("Sinir: tersCevir alt aralik, disariya dokunmaz") {
        int d[]{1, 2, 3, 4, 5, 6};
        tersCevir(d + 1, d + 5);
        CHECK(d[0] == 1);
        CHECK(d[1] == 5);
        CHECK(d[4] == 2);
        CHECK(d[5] == 6);
    }
    TEST_CASE("Sinir: bul bos aralik ve ilk/son eleman") {
        const int d[]{8, 1, 6};
        CHECK(bul(d, d, 8) == d);
        CHECK(bul(d, d + 3, 8) == d);
        CHECK(bul(d, d + 3, 6) == d + 2);
    }
    TEST_CASE("Sinir: enBuyukP n = 0") {
        int d[]{1};
        CHECK(enBuyukP(d, 0) == nullptr);
    }
    TEST_CASE("Sinir: enBuyukP tum negatif ve son eleman en buyuk") {
        int d[]{-5, -9, -1};
        CHECK(enBuyukP(d, 3) == d + 2);
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <cstddef>

void tersCevir(int* bas, int* son) {
    if (bas == son) {
        return;
    }
    --son;                       // son artık son elemanı gösteriyor
    while (bas < son) {          // işaretçiler karşılaştırılabilir (aynı dizide)
        const int gecici{*bas};
        *bas = *son;
        *son = gecici;
        ++bas;
        --son;
    }
}

const int* bul(const int* bas, const int* son, int deger) {
    for (const int* p{bas}; p != son; ++p) {
        if (*p == deger) {
            return p;
        }
    }
    return son;
}

int* enBuyukP(int* dizi, std::size_t n) {
    if (n == 0) {
        return nullptr;
    }
    int* enIyi{dizi};
    for (int* p{dizi + 1}; p != dizi + n; ++p) {
        if (*p > *enIyi) {
            enIyi = p;
        }
    }
    return enIyi;
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`tersCevir`'de döngü koşulun neden `bas < son` ve çift/tek eleman sayısında nasıl çalışıyor?" ve "`bul` neden bulamadığında `nullptr` değil de `son` döndürüyor? Bunun `std::find` ile ilişkisi ne?"
2. Değişiklik: `void solaKaydir(int* bas, int* son, std::size_t k)` ekle: aralığı `k` adım sola döndürsün (`1 2 3 4 5`, k = 2 → `3 4 5 1 2`). İpucu: `tersCevir`'i üç kez çağırarak yapılabilir.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Ters çevirme | Geçici bir dizi kullanmak | Yerinde, iki işaretçiyle takas | Ek bellek yok |
| "Bulunamadı" | `nullptr` veya `-1` | `son` (standart kütüphane kuralı) | Aralık mantığıyla tutarlı |
| `const` doğruluğu | `bul`'da `int*` | `const int*` girdi ve dönüş | Salt okunur arama |
| Ofset | `p - bas` sonucunu `int`'e atmak | `std::ptrdiff_t` | İşaretçi farkının asıl türü |
| Standart kütüphane | Elle döngüler | `std::reverse`, `std::find`, `std::max_element`, `std::rotate` | İşaretçilerle de çalışır |

</details>

---

### Adım 8: İşaretçi Tabanlı C Dizeleri (Zor, isteğe bağlı)

#### Problem
`<cstring>` kullanmadan, işaretçilerle beş fonksiyon yazın:

| Fonksiyon | Davranış |
|---|---|
| `std::size_t uzunluk(const char* s)` | `'\0'` hariç karakter sayısı; `s == nullptr` ise 0. |
| `void kopyala(char* hedef, const char* kaynak)` | `kaynak`'ı sonundaki `'\0'` dahil `hedef`'e kopyalar. |
| `void birlestir(char* hedef, const char* kaynak)` | `kaynak`'ı `hedef`'in sonuna ekler. |
| `int karsilastir(const char* a, const char* b)` | Sözlük sırası: `a < b` → negatif, eşit → 0, `a > b` → pozitif. Karakterleri `unsigned char` olarak karşılaştırın. |
| `std::size_t kelimeSay(const char* s)` | Boşlukla (`' '`) ayrılmış kelime sayısı; baştaki, sondaki ve art arda boşluklar olabilir. |

Hedef dizilerde yeterli yer olduğunu varsayabilirsiniz.

#### Örnekler

| Kod | Sonuç |
|---|---|
| `uzunluk("merhaba")` | `7` |
| `char h[20]{"Merhaba"}; birlestir(h, ", dunya");` | `h`: `Merhaba, dunya` |
| `karsilastir("ab", "abc")` | negatif |
| `karsilastir("Z", "a")` | negatif (`'Z'` = 90 < `'a'` = 97) |
| `kelimeSay("  bir   iki  ")` | `2` |

> İpucu: `karsilastir`'da iki işaretçiyi birlikte ilerletin; ilk farklı karakterde veya `a`'nın sonunda durun ve iki karakterin farkını döndürün. `kelimeSay`'de "şu an bir kelimenin içinde miyim?" diye bir `bool` tutun; kelime, boşluk olmayan bir karakter "kelime dışındayken" görüldüğünde başlar.

#### Arayüz (`kod/solution8.hpp`)

```cpp
#pragma once
#include <cstddef>

// Adım 8: İşaretçi tabanlı C dizeleri. <cstring> fonksiyonlarını (strlen, strcpy...)
// KULLANMAYIN; işaretçilerle kendiniz yazın. İmzalar değiştirilemez.
// Bir C dizesi '\0' (boş karakter) ile biten bir char dizisidir.

// '\0' hariç karakter sayısı. s == nullptr ise 0.
std::size_t uzunluk(const char* s) {
    return 0; // TODO
}

// kaynak'ı (sonundaki '\0' dahil) hedef'e kopyalar. hedef'te yeterli yer olduğu varsayılır.
void kopyala(char* hedef, const char* kaynak) {
    // TODO
}

// kaynak'ı hedef'in sonuna ekler. hedef'te yeterli yer olduğu varsayılır.
void birlestir(char* hedef, const char* kaynak) {
    // TODO
}

// Sözlük sırasıyla karşılaştırır: a < b ise negatif, eşitse 0, a > b ise pozitif.
// Karakterleri unsigned char olarak karşılaştırın.
int karsilastir(const char* a, const char* b) {
    return 0; // TODO
}

// Boşluklarla (' ') ayrılmış kelime sayısı. Baştaki, sondaki ve art arda boşluklar olabilir.
std::size_t kelimeSay(const char* s) {
    return 0; // TODO
}
```

#### Testler (`kod/tests8.cpp`)

```cpp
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
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <cstddef>

std::size_t uzunluk(const char* s) {
    if (s == nullptr) {
        return 0;
    }
    const char* p{s};
    while (*p != '\0') {
        ++p;
    }
    return static_cast<std::size_t>(p - s);   // işaretçi farkı = eleman sayısı
}

void kopyala(char* hedef, const char* kaynak) {
    while (*kaynak != '\0') {
        *hedef = *kaynak;
        ++hedef;
        ++kaynak;
    }
    *hedef = '\0';                 // sonlandırıcıyı unutma
}

void birlestir(char* hedef, const char* kaynak) {
    kopyala(hedef + uzunluk(hedef), kaynak);   // hedefin '\0'ından itibaren kopyala
}

int karsilastir(const char* a, const char* b) {
    while (*a != '\0' && *a == *b) {
        ++a;
        ++b;
    }
    return static_cast<int>(static_cast<unsigned char>(*a)) -
           static_cast<int>(static_cast<unsigned char>(*b));
}

std::size_t kelimeSay(const char* s) {
    std::size_t sayi{0};
    bool kelimeIcinde{false};
    for (const char* p{s}; *p != '\0'; ++p) {
        if (*p == ' ') {
            kelimeIcinde = false;
        } else if (!kelimeIcinde) {   // yeni bir kelime başladı
            kelimeIcinde = true;
            ++sayi;
        }
    }
    return sayi;
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`birlestir`'i `uzunluk` ve `kopyala` ile nasıl yazdın?" ve "`karsilastir`'da karakterleri neden `unsigned char`'a çevirdin? 200 kodlu bir karakter `char` olarak negatif olabilir mi?"
2. Değişiklik: Hedef boyutunu da alan güvenli bir sürüm yaz: `bool kopyalaGuvenli(char* hedef, std::size_t boyut, const char* kaynak)`. Sığmazsa sığdığı kadar kopyalasın, `'\0'` ile bitirsin ve `false` döndürsün.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Uzunluk | Sayaç değişkeni | `p - s` işaretçi farkı | Tek değişken |
| Yeniden kullanım | `birlestir`'de kopyalama döngüsünü tekrar yazmak | `kopyala(hedef + uzunluk(hedef), kaynak)` | Tek yerde mantık |
| Sonlandırıcı | Döngüden sonra `'\0'` yazmamak | `*hedef = '\0';` veya `while ((*h++ = *k++) != '\0')` | Her yolda sonlandırılmış dize |
| İşaret | `return *a - *b;` (`char` işaretli olabilir) | `unsigned char`'a çevirip çıkarmak | 127 üstü karakterlerde doğru sıra |
| Güvenlik | Boyut almayan fonksiyonlar | Boyut parametresi veya `std::string` | Arabellek taşması önlenir |

</details>

---

## Adım 9: Ünite Özeti ve Öz Değerlendirme

> LLM oturum sonunda öz değerlendirmeden sonra doldurur.

### 9.1 Performans tablosu

| Adım | Tur / teslim | İlk | Son | Durum |
|---|---|---|---|---|
| 2–3 Kısa cevaplı sorular | /3 | | | |
| 5 Hata odaklı sorular | /3 | | | |
| 6 İşaretçi parametreleri | /3 | /8 test | Rubrik /100 | |
| 7 Yerleşik diziler ve işaretçi aritmetiği | /3 | /9 test | Rubrik /100 | |
| 8 İşaretçi tabanlı C dizeleri (isteğe bağlı) | /3 | /11 test | Rubrik /100 | |

### 9.2 Ünitenin önemli noktaları
1. İşaretçi bir adres tutar. `&x` x'in adresini verir, `*p` p'nin gösterdiği nesnedir. İşaretçileri hep başlatın; hiçbir şeyi göstermiyorsa `nullptr`.
2. `nullptr` veya başlatılmamış bir işaretçinin `*` ile kullanılması tanımsız davranıştır (genellikle çökme).
3. Yerleşik dizi fonksiyona geçirilince ilk elemanın işaretçisine dönüşür ve boyut bilgisi kaybolur; boyut ayrıca geçirilmelidir.
4. `p[i]` ile `*(p + i)` aynıdır; işaretçi aritmetiği eleman boyutunu hesaba katar. Aralıklar [bas, son) biçiminde tutulur; `son` geçerli bir eleman değildir.
5. C dizesi `'\0'` ile biter; kopyalarken sonlandırıcıyı yazmak ve yer ayırmak programcının sorumluluğudur. Yeni kodda `std::string` tercih edilir.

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
- Sonraki ünitenin aralıklı tekrar soruları için aday kavramlar: Başlatılmamış / `nullptr` işaretçi kullanımı (H1, H2), `*` ve `&`'nin anlamları (H3, H4), dizinin boyut bilgisini kaybetmesi (H8), [bas, son) sınırı (H10), C dizesinde `'\0'` (H12, H13). Öğrencinin zayıf olduğu kavramlar önceliklidir.
- Ek alıştırma: Deitel Bölüm 8 alıştırmaları 8.8–8.15 (işaretçi ifadeleri, kart karıştırma ve dağıtma) ve 8.17–8.20 (özel bölüm: kendi bilgisayarınızı yapın, Simpletron). Numaralar 10. baskıya göredir.

---

## Gelişim Raporu (öğrencinin kendisi için)

> LLM ünite sonunda doldurur. Öğrenci kaydedip sonraki ünitede LLM'e verebilir.

| Alan | İçerik |
|---|---|
| Ünite / tarih | Ünite 8 / |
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
unite: 8
mevcut_adim: 1
adim1_kontrol_hatalari: {}   # ör. { O3: 2, O5: 1 }
adim2_turlar: []
adim2_destekli: false
adim5_turlar: []
adim5_destekli: false
vurgulanan_hatalar: []
pas_veya_yanlis: []        # tur sonundaki tekrarda da doğru yapılamayanlar
adim6: { teslim: 0, testler: "0/8", destekli: false, rubrik: null }
adim7: { teslim: 0, testler: "0/9", destekli: false, rubrik: null }
adim8: { teslim: 0, testler: "0/11", destekli: false, rubrik: null, atlandi: false }
ipucu_kullanimi: {}
aralikli_tekrara_aktarilacak: []
notlar: ""
```

