---
unite_no: 4
unite_basligi: "Algoritma Geliştirme ve Kontrol Yapıları: Bölüm 1"
kaynak: "Deitel & Deitel, C++ How to Program, 10. baskı (2017), Bölüm 4: Algorithm Development and Control Statements: Part 1 (4.1–4.14)"
cpp_standardi: "C++20"
onkosul_uniteler: [1, 2, 3]
gecis_esigi: 80
soru_turu_tekrar_hakki: 2
kod_tekrar_hakki: 2
adim8_zorunlu: false
test_cercevesi: doctest 2.4.11
kullanim: "Bireysel çalışma, LLM eğitmen eşliğinde"
kod_klasoru: "kod/"
surum: 2.0
---

# Ünite 4: Algoritma Geliştirme ve Kontrol Yapıları: Bölüm 1

> **Kaynak:** Deitel, *C++ How to Program*, 10. baskı, Bölüm 4 (4.1–4.14): *Algorithm Development and Control Statements: Part 1*.
> **Önkoşul:** Ünite 2 (girdi/çıktı, aritmetik, `if`) ve Ünite 3 (sınıflar, set fonksiyonunda doğrulama).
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
1. Bir problemi sözde kodla ifade eder ve yukarıdan aşağıya adım adım iyileştirme ile algoritmaya dönüştürür.
2. `if…else`, iç içe `if…else` ve koşul operatörü `?:` ile iki yollu kararlar yazar; sallanan `else` tuzağını tanır.
3. `while` ile sayaç kontrollü ve gözcü değer kontrollü döngüler kurar; döngü değişkenini doğru başlatır ve günceller.
4. `double`, `static_cast<double>`, `std::fixed` ve `std::setprecision` ile ortalama gibi kesirli sonuçları doğru hesaplar ve biçimlendirir.
5. Bileşik atama (`+=` …) ile artırma/azaltma (`++`, `--`) operatörlerini önek ve sonek farkını bilerek kullanır.

### 0.2 Süre planı

| Adım | İçerik | Hedef süre | Zorunlu mu? |
|---|---|---|---|
| 1 | Özet metni, bölüm bölüm + bölüm başına 3 kontrol sorusu | 40 dk | Evet |
| 2–3 | 20 kısa cevaplı soru + değerlendirme | 35 dk | Evet |
| 4 | Ön sınama + hata tablosu | 20 dk | Evet |
| 5 | 20 hata odaklı soru | 30 dk | Evet |
| 6 | Kolay: Gözcü değerle not ortalaması | 30 dk | Evet |
| 7 | Orta: Sınav sonuçları analizi | 50 dk | Evet |
| 8 | Zor: Basamak analizi ve Armstrong sayıları | 80 dk | İsteğe bağlı |
| 9 | Özet ve öz değerlendirme | 15 dk | Evet |
| **Toplam** | | **≈ 3,7 saat** (Adım 8 hariç) | 2–3 ders oturumu |

### 0.3 Geçiş kuralları

| Adım | Geçiş koşulu | Tur / deneme sınırı | Sınır aşılınca |
|---|---|---|---|
| 1 | Puanlanmaz | Bölüm başına 3 kontrol sorusu | 2–3 hatada bölümü yeniden okuma önerilir |
| 2–3 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 4 |
| 5 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 6 |
| 6–8 | Tüm testler (temel + sınır durumları) + kodu açıklama | İlk teslim + 2 tekrar | Rehberli düzeltme, "destekli tamamlandı" |

### 0.4 Bu üniteye özel kapsam notu
Bölüm 4'te `if…else`, `while`, `?:`, `bool`, `double`, `static_cast`, `++`/`--` ve bileşik atama vardır. `for`, `do…while`, `switch` ve mantıksal operatörler (`&&`, `||`, `!`) Ünite 5'te, kendi fonksiyonlarınızı yazmak Ünite 6'da gelir. Görevler bunlar olmadan çözülebilir; öğrenci biliyorsa kullanabilir, puan kırılmaz.

---

## Adım 1: Özet Metin

> Bölüm bölüm okunur. Her bölümden sonra `ilerle` yazın; LLM o bölümle ilgili 3 çoktan seçmeli soru sorar. 2 veya 3 hata yaparsanız bölümü yeniden okumanız önerilir. Bu sorular puanlanmaz.

### Ö1. Algoritma, sözde kod ve kontrol yapıları
- **Algoritma**, bir problemi çözmek için yapılacak **eylemler** ve bu eylemlerin **sırasıdır**. Sıra önemlidir: "giyin, sonra duş al" ile "duş al, sonra giyin" aynı eylemlerdir ama sonuçları farklıdır.
- **Sözde kod** (pseudocode), algoritmayı programlama diline geçmeden önce gündelik dile yakın biçimde yazmaktır. Derlenmez; yalnızca düşünmeye yardım eder. Değişken tanımları genellikle sözde koda yazılmaz, yalnızca eylemler yazılır.

```text
Toplamı sıfırla
Sayacı bir yap
Sayaç ona eşit veya küçük olduğu sürece
    Sonraki notu oku
    Notu toplama ekle
    Sayacı bir artır
Ortalamayı toplam / 10 olarak hesapla ve yazdır
```

- Normalde deyimler yazıldıkları sırayla çalışır (**sıralı yürütme**). **Kontrol aktarımı**, sıradaki deyim yerine başka bir deyimin çalışmasıdır. Böhm ve Jacopini, her programın yalnızca üç **kontrol yapısıyla** yazılabileceğini göstermiştir:

| Yapı | C++ deyimleri | Bu ünitede |
|---|---|---|
| Sıralı | Arka arkaya yazılan deyimler | ✓ |
| Seçim | `if`, `if…else`, `switch` | `if`, `if…else` |
| Tekrar | `while`, `do…while`, `for` | `while` |

- Her kontrol yapısının **tek girişi ve tek çıkışı** vardır. Bu sayede yapılar **üst üste** (biri bittikten sonra diğeri) veya **iç içe** (biri diğerinin içinde) yerleştirilebilir. Akış, UML **etkinlik diyagramı** ile çizilebilir: eylemler yuvarlatılmış dikdörtgen, kararlar eşkenar dörtgen, oklar akış yönüdür.

<details>
<summary>Ö1 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K1.1 | Algoritmanın iki temel bileşeni nedir? | A) Değişkenler ve türler<br>B) Eylemler ve bu eylemlerin sırası<br>C) Derleyici ve bağlayıcı<br>D) Girdi ve çıktı dosyaları | B | Aynı eylemler farklı sırayla farklı sonuç verir; algoritma ikisini birlikte tanımlar. |
| K1.2 | Böhm-Jacopini'ye göre her program hangi üç yapıyla yazılabilir? | A) Sıralı, seçim, tekrar<br>B) Sınıf, nesne, fonksiyon<br>C) `if`, `while`, `switch`<br>D) Girdi, işlem, çıktı | A | Bu üç kontrol yapısı üst üste ve iç içe yerleştirilerek her algoritma ifade edilebilir. |
| K1.3 | Sözde kod için hangisi doğrudur? | A) Derlenip çalıştırılabilir<br>B) Programlama diline geçmeden önce algoritmayı gündelik dile yakın yazmaktır<br>C) Yalnızca UML'de kullanılır<br>D) Değişken tanımları zorunludur | B | Sözde kod bilgisayar için değil, düşünmeyi düzenlemek içindir. |

</details>

### Ö2. `if…else`, iç içe kararlar ve koşul operatörü
- `if` yalnızca koşul doğruysa bir iş yapar. `if…else` koşul doğruysa bir işi, yanlışsa **başka** bir işi yapar:

```cpp
if (notu >= 50) {
    std::cout << "Gecti\n";
} else {
    std::cout << "Kaldi\n";
}
```

- **İç içe `if…else`** ile çok yollu karar verilir. Koşullar yukarıdan aşağı denenir; ilk doğru olanın gövdesi çalışır ve geri kalanlar atlanır:

```cpp
if (notu >= 90) {
    std::cout << "A\n";
} else if (notu >= 80) {
    std::cout << "B\n";
} else if (notu >= 70) {
    std::cout << "C\n";
} else {
    std::cout << "F\n";
}
```

- **Sallanan `else`**: `else`, girintiye bakılmaksızın **en yakın eşleşmemiş `if`**'e bağlanır. `if (x > 5) if (y > 5) A; else B;` yazıldığında `else` ikinci `if`'e aittir; `x` 5'ten büyük değilse hiçbir şey yazılmaz. Niyetinizi süslü parantezlerle açıkça gösterin.
- **Blok**: süslü parantezler içindeki deyim grubudur. Gövdede birden fazla deyim varsa blok zorunludur; tek deyimde bile kullanmak güvenlidir.
- **Koşul operatörü** `?:` C++'ın tek üç işlenenli operatörüdür ve bir **değer** üretir: `std::cout << (notu >= 50 ? "Gecti" : "Kaldi");`. Parantezler önemlidir, çünkü `?:` önceliği `<<`'den düşüktür.
- **`bool`** türü `true` veya `false` değerini tutar. Koşullar `bool` sonuç üretir: `bool gecti{notu >= 50};`. `std::cout << gecti;` varsayılan olarak `1` veya `0` yazar.

<details>
<summary>Ö2 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K2.1 | `int x{3}, y{9};` için `if (x > 5) if (y > 5) std::cout << "A"; else std::cout << "B";` ne yazar? | A) `A`<br>B) `B`<br>C) Hiçbir şey<br>D) `AB` | C | `else` en yakın `if`'e, yani `if (y > 5)`'e bağlanır. Dıştaki koşul yanlış olduğu için içteki `if…else` hiç çalışmaz. |
| K2.2 | `int n{7}; std::cout << (n % 2 == 0 ? "cift" : "tek");` ne yazar? | A) `cift`<br>B) `tek`<br>C) `1`<br>D) Derleme hatası | B | `7 % 2` 1'dir, koşul yanlıştır; `?:` ikinci değeri üretir. |
| K2.3 | `bool b{5 > 3}; std::cout << b;` ne yazar? | A) `true`<br>B) `1`<br>C) `5`<br>D) Derleme hatası | B | `bool` değerler varsayılan olarak `1` / `0` diye yazdırılır. |

</details>

### Ö3. `while` ve sayaç kontrollü tekrar
- `while (koşul) gövde` koşul doğru olduğu sürece gövdeyi tekrarlar. Koşul **her turun başında** sınanır; ilk seferde yanlışsa gövde hiç çalışmaz.
- Gövde içinde koşulu eninde sonunda yanlış yapacak bir değişiklik olmalıdır; yoksa **sonsuz döngü** oluşur.
- **Sayaç kontrollü tekrar** (belirli tekrar): Tekrar sayısı önceden bilinir. Bir sayaç değişkeni başlatılır, koşulda sınanır, her turda güncellenir:

```cpp
int toplam{0};             // 1) toplam başlatılır
int sayac{1};              // 2) sayaç başlatılır
while (sayac <= 10) {      // 3) koşul: 10 tur
    int notu{0};
    std::cin >> notu;
    toplam = toplam + notu;
    sayac = sayac + 1;     // 4) sayaç güncellenir
}
```

- Döngüden sonra `sayac` 11'dir; çünkü koşul 11'de yanlış olunca döngü biter. Kaç tur döneceğini sayarken başlangıç değerine ve `<` / `<=` farkına dikkat edin.
- Toplam ve sayaç döngüden **önce** başlatılmalıdır. Başlatılmayan yerel değişkenin değeri belirsizdir.

<details>
<summary>Ö3 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K3.1 | `int i{1}; while (i <= 5) { ++i; }` sonrası `i` kaçtır? | A) 4<br>B) 5<br>C) 6<br>D) Sonsuz döngü | C | Gövde 5 kez çalışır; `i` 6 olunca koşul yanlış olur ve döngü biter. |
| K3.2 | `int i{0}; while (i < 3) std::cout << i; ++i;` için ne olur? | A) `012` yazar<br>B) `0123` yazar<br>C) Sonsuz döngü: hep `0` yazar<br>D) Derleme hatası | C | Süslü parantez yoksa gövde yalnızca ilk deyimdir; `++i` döngünün dışında kalır, `i` hiç artmaz. |
| K3.3 | Sayaç kontrollü tekrar ne zaman uygundur? | A) Tekrar sayısı önceden biliniyorsa<br>B) Girişin ne zaman biteceği bilinmiyorsa<br>C) Yalnızca `double` değerlerde<br>D) Hiçbir zaman | A | Sayısı bilinmeyen girişte gözcü değer kullanılır (Ö4). |

</details>

### Ö4. Gözcü değer kontrollü tekrar ve kesirli sonuçlar
- Kaç veri geleceği bilinmiyorsa kullanıcı girişin bittiğini **gözcü değer** (sentinel) ile bildirir. Gözcü, geçerli verilerle karışmayan bir değer olmalıdır: notlar için `-1` gibi.
- Gözcü değerin toplama katılmaması için **öncül okuma** kalıbı kullanılır: ilk değer döngüden önce, sonraki değerler gövdenin **sonunda** okunur.

```cpp
int toplam{0};
int adet{0};
int notu{0};
std::cin >> notu;                    // öncül okuma
while (notu != -1) {
    toplam += notu;
    ++adet;
    std::cin >> notu;                // sonraki değer
}
if (adet != 0) {
    double ortalama{static_cast<double>(toplam) / adet};
    std::cout << std::fixed << std::setprecision(2) << ortalama << '\n';
} else {
    std::cout << "Not girilmedi\n";
}
```

- **İki `int`'in bölümü `int`'tir**: `7 / 2` sonucu 3'tür ve sonuç sonradan `double` bir değişkene atansa bile kaybolan kesir geri gelmez.
- `static_cast<double>(toplam)` toplamın `double` kopyasını üretir. Bölme işleminde bir işlenen `double` olunca diğeri de otomatik olarak `double`'a **terfi** eder ve sonuç `3.5` olur. `static_cast<double>(toplam / adet)` yazmak **işe yaramaz**: bölme önce tam sayı olarak yapılır.
- `double o{toplam / adet};` gibi süslü parantezli başlatma derlenmez (daraltıcı dönüşüm, Ünite 2); `static_cast` ile açıkça çevirin.
- `#include <iomanip>` ile gelen `std::setprecision(n)`, **`std::fixed` ile birlikte** virgülden sonra `n` basamak yazar ve yuvarlar: `81.666…` → `81.67`. `std::fixed` olmadan `setprecision(2)` **toplam** 2 anlamlı basamak demektir. Her ikisi de "yapışkandır": değiştirilene kadar sonraki tüm kesirli çıktıları etkiler.
- Kesirli sayılar bellekte çoğu zaman yaklaşık tutulur: `0.1 + 0.2 == 0.3` yanlıştır. `double` değerleri `==` ile karşılaştırmaktan kaçının.
- Gözcüden önce hiç veri gelmeyebilir; bu durumda `adet` 0'dır ve sıfıra bölmemek için ayrıca kontrol edilir.

<details>
<summary>Ö4 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K4.1 | `int t{7}, a{2}; double o = t / a;` sonrası `o` kaçtır? | A) 3.5<br>B) 3<br>C) 4<br>D) Derleme hatası | B | Bölme iki `int` ile yapılır ve 3 çıkar; sonra 3.0 olarak `double`'a atanır. Kesir çoktan kaybolmuştur. |
| K4.2 | Doğru ortalamayı hangisi hesaplar? | A) `static_cast<double>(t / a)`<br>B) `static_cast<double>(t) / a`<br>C) `double(t / a)`<br>D) `t / a * 1.0` | B | Çevirme bölmeden **önce** yapılmalı. A, C ve D'de bölme önce tam sayı olarak yapılır. |
| K4.3 | Notlar için gözcü değer `-1` ise neden öncül okuma yapılır? | A) Daha hızlı olduğu için<br>B) Gözcü değerin toplama ve sayaca katılmaması için<br>C) Derleyici zorunlu kıldığı için<br>D) `double` kullanabilmek için | B | Değer gövdenin sonunda okunursa koşul, toplama eklenmeden önce sınanır. |

</details>

### Ö5. İç içe kontrol yapıları ve adım adım iyileştirme
- **Yukarıdan aşağıya adım adım iyileştirme**: Problem önce tek cümlelik bir "tepe" ifadesiyle yazılır, sonra her adım daha ayrıntılı adımlara bölünür. Genellikle üç evre çıkar: **başlatma**, **işleme** (döngü), **sonlandırma** (sonuçları yazma).
- Deitel'in "sınav sonuçları" örneğinde 10 öğrencinin sonucu (1 = geçti, 2 = kaldı) okunur, geçen ve kalanlar sayılır; 8'den fazla öğrenci geçtiyse "Bonus" yazılır. Burada bir `if…else`, `while` döngüsünün **içine**, döngüden sonraki `if` ise döngünün **arkasına** yerleştirilir:

```cpp
int gecen{0};
int kalan{0};
int ogrenci{1};
while (ogrenci <= 10) {
    int sonuc{0};
    std::cin >> sonuc;
    if (sonuc == 1) {
        ++gecen;
    } else {
        ++kalan;
    }
    ++ogrenci;
}
std::cout << "Gecen: " << gecen << "\nKalan: " << kalan << '\n';
if (gecen > 8) {
    std::cout << "Bonus\n";
}
```

- Döngü içinde de döngü olabilir (**iç içe döngü**). Örneğin bir sayının her basamağı için ayrı bir kuvvet hesabı yapmak.
- Bir değişkenin **nerede** başlatıldığı önemlidir: döngüden önce başlatılan değer turlar boyunca birikir; döngü gövdesinde başlatılan değer her turda baştan başlar.

<details>
<summary>Ö5 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K5.1 | Yukarıdan aşağıya adım adım iyileştirmede tipik üç evre hangileridir? | A) Derleme, bağlama, yükleme<br>B) Başlatma, işleme, sonlandırma<br>C) Okuma, yazma, silme<br>D) Sınıf, nesne, yöntem | B | Değişkenler başlatılır, döngüde veri işlenir, sonunda sonuçlar yazılır. |
| K5.2 | `int i{1}, cift{0}; while (i <= 6) { if (i % 2 == 0) { ++cift; } ++i; }` sonrası `cift` kaçtır? | A) 2<br>B) 3<br>C) 6<br>D) 7 | B | 2, 4 ve 6 için artar. |
| K5.3 | `toplam` değişkeni döngü gövdesinin **içinde** `int toplam{0};` diye tanımlanırsa ne olur? | A) Sorun olmaz<br>B) Her turda sıfırdan başlar, birikim olmaz<br>C) Derleme hatası olur<br>D) Döngü sonsuz olur | B | Gövdedeki tanım her turda yeniden yapılır. Birikecek değerler döngüden önce başlatılır. |

</details>

### Ö6. Bileşik atama, artırma ve azaltma operatörleri
- **Bileşik atama**: `c = c + 3;` yerine `c += 3;`. Aynısı `-=`, `*=`, `/=`, `%=` için geçerlidir. Sağ taraf önce hesaplanır: `x *= 2 + 3;` ifadesi `x = x * (2 + 3);` demektir.
- **Artırma / azaltma**: `++` bir artırır, `--` bir azaltır.

| İfade | Anlamı | `int a{5};` iken `int b{…};` sonrası |
|---|---|---|
| `++a` (önek) | Önce artır, sonra yeni değeri kullan | `b{++a}` → `a` 6, `b` 6 |
| `a++` (sonek) | Önce eski değeri kullan, sonra artır | `b{a++}` → `a` 6, `b` 5 |
| `--a` | Önce azalt, sonra kullan | `b{--a}` → `a` 4, `b` 4 |
| `a--` | Önce kullan, sonra azalt | `b{a--}` → `a` 4, `b` 5 |

- Tek başına bir deyim olarak (`++sayac;` veya `sayac++;`) önek ve sonek arasında fark yoktur. Aynı ifadede bir değişkeni birden fazla kez değiştirmeyin (`i++ + ++i` gibi); sonuç tanımsızdır.
- `++` ve `--` yalnızca değişkenlere uygulanır: `++(x + 1)` derlenmez.
- **Temel türler ve taşma**: `int` gibi türlerin boyutu platforma göre değişebilir. Bir `int` en büyük değerini aşarsa (**taşma**) davranış tanımsızdır. Büyük değerler için `long long` gibi daha geniş türler vardır.

<details>
<summary>Ö6 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K6.1 | `int x{5}; int y{x++};` sonrası `x` ve `y`? | A) 6 ve 6<br>B) 6 ve 5<br>C) 5 ve 6<br>D) 5 ve 5 | B | Sonek: önce eski değer (5) kullanılır, sonra `x` artar. |
| K6.2 | `int x{4}; x *= 2 + 3;` sonrası `x` kaçtır? | A) 11<br>B) 20<br>C) 14<br>D) 9 | B | Sağ taraf önce hesaplanır: `x = 4 * 5`. |
| K6.3 | Hangisi derlenmez? | A) `++x;`<br>B) `x++;`<br>C) `++(x + 1);`<br>D) `x += 1;` | C | `++` bir değişkene uygulanır; `x + 1` geçici bir değerdir. |

</details>

### Ö7. Önceki ünitelerle bağlantı
- Ünite 2'de "değilse" durumunu ters koşullu ikinci bir `if` ile yazıyorduk. Artık `if…else` ile tek yapıda yazılır; iki koşulu ayrı ayrı yazmanın tutarsızlık riski ortadan kalkar.
- Ünite 2'deki tam sayı bölmesi ve `%` operatörü döngülerle birleşince güçlenir: `while (n > 0) { son = n % 10; n /= 10; }` bir sayının tüm basamaklarını sağdan sola gezer. Ünite 2'de 5 basamaklı sayıyı ayrı ayrı satırlarla bölüyorduk; döngü her uzunluktaki sayıya çalışır.
- Ünite 3'teki set fonksiyonları artık `if…else` ile "geçersizse varsayılan değeri ata" biçiminde yazılabilir. Ünite 3'te `Hesap::cek` sonucunu 0 / miktar olarak döndürüyordu; `bool` ile başarı daha açık bildirilebilir.

<details>
<summary>Ö7 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K7.1 | `int n{4073}, t{0}; while (n > 0) { t += n % 10; n /= 10; }` sonrası `t` kaçtır? | A) 4073<br>B) 14<br>C) 3704<br>D) 7 | B | Basamaklar sağdan sola toplanır: 3 + 7 + 0 + 4. |
| K7.2 | `void setYas(int y) { if (y >= 0) { yas = y; } else { yas = 0; } }` için `setYas(-4)` sonrası `yas`? | A) -4<br>B) 0<br>C) Eski değer<br>D) Tanımsız | B | `else` dalı geçersiz değerde varsayılan değeri atar. Ünite 3'teki "eski değeri koru" yaklaşımından farklı bir tasarım kararıdır. |
| K7.3 | Bir `int` en büyük değerini aşarsa ne olur? | A) Otomatik `long long` olur<br>B) Derleme hatası<br>C) Tanımsız davranış<br>D) Değer 0 olur | C | Taşma derleme anında yakalanmaz; büyük değerler için daha geniş tür seçilir. |

</details>

### Ö8. Akılda tutulacak 10 nokta
1. Algoritma = eylemler + sıra. Önce sözde kodla düşünün.
2. `else` en yakın eşleşmemiş `if`'e bağlanır; süslü parantez kullanın.
3. `if (…);` ve `while (…);` sonundaki `;` boş gövde oluşturur.
4. Döngü koşulunu eninde sonunda yanlış yapacak güncellemeyi unutmayın.
5. Kaç tur döndüğünü başlangıç değeri ve `<` / `<=` ile birlikte sayın.
6. Toplamları ve sayaçları döngüden önce başlatın.
7. Gözcü değerle çalışırken öncül okuma yapın; gözcü hesaba katılmasın.
8. Ortalama için `static_cast<double>(toplam) / adet`; bölmeden önce çevirin. Adet 0 ise bölmeyin.
9. `std::fixed << std::setprecision(2)` virgülden sonra 2 basamak yazar.
10. `x++` eski değeri, `++x` yeni değeri verir; tek başına deyimde fark yoktur.

### Ö9. Terimler sözlüğü

| Türkçe | İngilizce (Deitel) | Kısa tanım |
|---|---|---|
| Algoritma | Algorithm | Eylemler ve sıraları |
| Sözde kod | Pseudocode | Algoritmanın gündelik dile yakın yazımı |
| Kontrol yapısı | Control statement | Sıralı, seçim veya tekrar yapısı |
| Etkinlik diyagramı | Activity diagram | Akışı gösteren UML diyagramı |
| Sallanan else | Dangling-else problem | `else`'in hangi `if`'e ait olduğu karışıklığı |
| Koşul operatörü | Conditional operator `?:` | Koşula göre iki değerden birini üreten operatör |
| Sayaç kontrollü tekrar | Counter-controlled iteration | Tekrar sayısı bilinen döngü |
| Gözcü değer | Sentinel value | Girişin bittiğini bildiren özel değer |
| Öncül okuma | Priming read | İlk değeri döngüden önce okumak |
| Açık dönüşüm | Explicit conversion (`static_cast`) | Türü programcının istediği biçimde çevirmek |
| Terfi | Promotion | Karışık işlemde dar türün geniş türe çevrilmesi |
| Bileşik atama | Compound assignment | `+=`, `-=` gibi operatörler |
| Önek / sonek artırma | Prefix / postfix increment | `++x` / `x++` |
| Adım adım iyileştirme | Top-down, stepwise refinement | Problemi giderek ayrıntılandırma |

---

## Adım 2: Kısa Cevaplı Açık Uçlu Sorular (20 soru)

> Sorular LLM tarafından **tek tek** sorulur. Her cevabı 1–3 cümle veya kısa bir kod parçası olarak yazın. Bilmiyorsanız `pas` yazın. Yanlış, kısmen doğru veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.
> S18–S20 aralıklı tekrar soruları Ünite 2 ve 3'ten gelir.

| # | Soru | Bölüm | Tür |
|---|---|---|---|
| S1 | Üç kontrol yapısını adlandırın ve her biri için bir C++ deyimi örneği verin. | Ö1 | Hatırlama |
| S2 | Gözcü değer nedir? Notların ortalamasını alan bir programda gözcü değer seçerken neye dikkat edilir? | Ö4 | Hatırlama |
| S3 | `std::setprecision` hangi başlıktadır? `std::fixed` ile kullanıldığında ne yapar? | Ö4 | Hatırlama |
| S4 | Sayaç kontrollü tekrar ile gözcü kontrollü tekrar arasındaki fark nedir? Her birine bir örnek problem yazın. | Ö3, Ö4 | Anlama |
| S5 | Ortalamayı hesaplarken `static_cast<double>(toplam) / adet` neden doğru, `static_cast<double>(toplam / adet)` neden yanlıştır? | Ö4 | Anlama |
| S6 | Öncül okuma kalıbını açıklayın: ilk okuma nerede, sonraki okumalar nerede yapılır ve neden? | Ö4 | Anlama |
| S7 | `?:` operatörü ile `if…else` arasındaki fark nedir? `?:` ne zaman tercih edilir? | Ö2 | Anlama |
| S8 | `int i{10}, t{0}; while (i > 0) { t += i; i -= 3; }` sonrası `t` ve `i` kaçtır? | Ö3, Ö6 | Kod izleme |
| S9 | `int notu{85};` için Ö2'deki harf notu zinciri (`>= 90` A, `>= 80` B, `>= 70` C, aksi F) ne yazar? Kaç koşul sınanır? | Ö2 | Kod izleme |
| S10 | `int a{3}; int b{a++ * 2}; int c{++a * 2};` sonrası `a`, `b`, `c` kaçtır? | Ö6 | Kod izleme |
| S11 | Girdi `4 8 -1 5` iken Ö4'teki gözcü döngüsü sonrasında `toplam` ve `adet` kaçtır? | Ö4 | Kod izleme |
| S12 | Bu kod neden hiç bitmez? `int k{1}; while (k <= 10); { ++k; }` | Ö3 | Hata bulma |
| S13 | `if (puan >= 50) std::cout << "Gecti\n"; std::cout << "Tebrikler\n"; else std::cout << "Kaldi\n";` neden derlenmez? Düzeltin. | Ö2 | Hata bulma |
| S14 | Bir öğrenci `double ortalama = toplam / 3;` yazıyor; `toplam` 10 iken ortalama 3 çıkıyor. Neden? İki farklı düzeltme önerin. | Ö4 | Hata bulma |
| S15 | 1'den `n`'e kadar olan tek sayıların toplamını `while` ile hesaplayan kod parçası yazın (`n` okunmuş varsayın). | Ö3, Ö6 | Uygulama |
| S16 | Pozitif bir tam sayının basamak sayısını `while` ile bulan kod parçası yazın. | Ö5, Ö7 | Uygulama |
| S17 | Sayıları `0` gelene kadar okuyup en büyüğünü yazdıran kod parçasını yazın (en az bir sayı geleceğini varsayın). | Ö4, Ö5 | Uygulama |
| S18 | Ünite 3: Bir üye fonksiyonun sonundaki `const` ne anlama gelir? | Ünite 3 | Aralıklı tekrar |
| S19 | Ünite 3: Parametreli yapıcı yazılan bir sınıfta `Hesap h;` neden derlenmez? | Ünite 3 | Aralıklı tekrar |
| S20 | Ünite 2: `17 % 5`, `5 % 17` ve `-17 % 5` kaçtır? | Ünite 2 | Aralıklı tekrar |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Beklenen cevap | Tam puan için anahtar kavramlar | Kısmi puan (0,5) koşulu | Kabul edilen alternatifler |
|---|---|---|---|---|
| S1 | Sıralı (arka arkaya deyimler), seçim (`if`, `if…else`), tekrar (`while`). | üç yapı; örnekler | İki yapı veya örnek eksik | `switch`, `for`, `do…while` örnekleri |
| S2 | Girişin bittiğini bildiren özel değer; geçerli verilerle karışmamalı (ör. not için `-1`). | tanım; karışmama | Biri | — |
| S3 | `<iomanip>`; virgülden sonra belirtilen sayıda basamak yazar ve yuvarlar. | başlık; ondalık basamak | Biri | — |
| S4 | Sayaçta tekrar sayısı önceden bilinir (10 öğrencinin notu); gözcüde bilinmez, özel bir değerle biter (`-1` girilene kadar not). | bilinir/bilinmez; iki örnek | Fark var, örnek yok | — |
| S5 | Birincide bölmeden önce `double`'a çevrilir, bölme kesirli yapılır. İkincide bölme tam sayı yapılır, kesir kaybolduktan sonra çevrilir. | bölmeden önce/sonra | Kısmen | — |
| S6 | İlk değer döngüden önce okunur; sonraki değerler gövdenin sonunda okunur. Böylece koşul, değer işlenmeden sınanır ve gözcü hesaba katılmaz. | iki yer; gözcünün katılmaması | Yerler doğru, neden yok | — |
| S7 | `?:` bir değer üreten ifadedir, `if…else` bir deyimdir. Bir değeri koşula göre seçmek için (ör. çıktıda) `?:` kısa ve okunurdur. | ifade/deyim; kullanım | Biri | — |
| S8 | `t` 22 (10 + 7 + 4 + 1), `i` -2 | iki değer | Biri | — |
| S9 | `B`; iki koşul sınanır (`>= 90` yanlış, `>= 80` doğru). | B; iki koşul | Biri | — |
| S10 | `a` 5, `b` 6, `c` 10 | üç değer | İki değer | — |
| S11 | `toplam` 12, `adet` 2 (gözcüden sonra okunmaz) | iki değer | Biri | — |
| S12 | `while` satırının sonundaki `;` boş gövde oluşturur; `k` hiç artmaz, koşul hep doğrudur. | `;` boş gövde | — | — |
| S13 | `if` gövdesi yalnızca ilk deyimdir; ikinci `cout` araya girdiği için `else`'in eşleşeceği `if` kalmaz. Gövdeyi `{ }` içine alın. | tek deyim gövde; blok | Düzeltme var, neden yok | — |
| S14 | `toplam / 3` tam sayı bölmesidir. `static_cast<double>(toplam) / 3` veya `toplam / 3.0`. | tam sayı bölmesi; iki düzeltme | Bir düzeltme | — |
| S15 | `int toplam{0}; int i{1}; while (i <= n) { toplam += i; i += 2; }` | başlatma; koşul; 2'şer artış | Küçük sınır hatası | `if (i % 2 != 0)` ile her sayıyı denemek |
| S16 | `int basamak{0}; while (n > 0) { ++basamak; n /= 10; }` | sayaç; `/= 10`; koşul | `n` 0 durumu ayrıca düşünülmemiş: tam puan yine de verilir | — |
| S17 | `int x{0}; std::cin >> x; int enBuyuk{x}; while (x != 0) { if (x > enBuyuk) { enBuyuk = x; } std::cin >> x; } std::cout << enBuyuk;` | ilk değerle başlatma; öncül okuma; karşılaştırma | `enBuyuk{0}` ile başlatma (negatiflerde yanlış) | — |
| S18 | Fonksiyon nesnenin veri üyelerini değiştirmez; `const` nesnelerde çağrılabilir. | değiştirmeme | — | — |
| S19 | Parametreli yapıcı yazılınca derleyici varsayılan yapıcı üretmez. | varsayılan yapıcı | — | — |
| S20 | 2, 5, -2 | üç değer | İki değer | — |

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
| Ö1 Algoritma ve kontrol yapıları | S1 |
| Ö2 `if…else`, `?:`, `bool` | S7, S9, S13 |
| Ö3 `while`, sayaç kontrollü | S4, S8, S12, S15 |
| Ö4 Gözcü, `double`, `static_cast` | S2, S3, S4, S5, S6, S11, S14, S17 |
| Ö5 İç içe yapılar | S16, S17 |
| Ö6 Bileşik atama, `++` | S8, S10, S15 |
| Ö7 Önceki üniteler | S16, S18, S19, S20 |

### 3.3 Karar
- **≥ %80:** Adım 4'e geçilir.
- **< %80, tekrar hakkı varsa:** Yeniden okuma listesi → yeni varyant sorularla Adım 2.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 4: Sık Yapılan Hatalar

### 4.1 Ön sınama (tabloyu açmadan önce, puanlanmaz)

Her kod parçası için: Bir sorun var mı? Varsa derleme hatası mı, yanlış sonuç mu, sonsuz döngü mü?

| # | Kod | İlgili hata |
|---|---|---|
| Ö-S1 | `int i{1};`<br>`while (i <= 5) { std::cout << i; }` | H4 |
| Ö-S2 | `int t{9}, n{2};`<br>`double o{static_cast<double>(t / n)};` | H7 |
| Ö-S3 | `std::cin >> x;`<br>`while (x != -1) { std::cin >> x; toplam += x; }` | H8 |
| Ö-S4 | `int i{0};`<br>`while (i < 10) { ++i; }  // 10 tur mu, 11 tur mu?` | H5 |
| Ö-S5 | `std::cout << std::setprecision(2) << 81.666;` (`fixed` yok) | H14 |

### 4.2 Hata tablosu

| # | Hata | Hatalı kod | Doğru kod | Neden olur? | Belirti | Kaynak |
|---|---|---|---|---|---|---|
| H1 | Koşuldan sonra `;` koymak | `while (i < 5); { ++i; }` | `while (i < 5) { ++i; }` | Deyim sonu alışkanlığı | `while`'da sonsuz döngü, `if`'te gövde hep çalışır | 4.5, 4.8 |
| H2 | Çok deyimli gövdede süslü parantezi unutmak | `while (i < 3) std::cout << i; ++i;` | `while (i < 3) { std::cout << i; ++i; }` | Girintiyi gövde sanmak | Mantık: yalnızca ilk deyim tekrarlanır | 4.6, 4.8 |
| H3 | Sallanan `else` | `if (a) if (b) X; else Y;` (`else`'in dış `if`'e ait olması isteniyor) | `if (a) { if (b) X; } else Y;` | Girintiye güvenmek | Mantık: `else` yanlış `if`'e bağlanır | 4.6 |
| H4 | Döngü değişkenini güncellemeyi unutmak | `while (i <= 5) { std::cout << i; }` | `… ++i; }` | Koşulun kendiliğinden değişeceğini sanmak | Sonsuz döngü | 4.8 |
| H5 | Bir eksik / bir fazla tur | `i{0}; while (i <= 10)` (10 tur isteniyor) | `i{0}; while (i < 10)` veya `i{1}; while (i <= 10)` | Başlangıç ile `<` / `<=` uyumsuz | Mantık: 1 tur fazla veya eksik | 4.9 |
| H6 | Ortalamayı tam sayı bölmesiyle hesaplamak | `double o = toplam / adet;` | `static_cast<double>(toplam) / adet` | `double` hedefin bölmeyi değiştirdiğini sanmak | Kesir kaybolur: 3.5 yerine 3 | 4.10 |
| H7 | `static_cast`'i bölümün tamamına uygulamak | `static_cast<double>(t / n)` | `static_cast<double>(t) / n` | Çevirme zamanını bilmemek | Kesir yine kaybolur | 4.10 |
| H8 | Gözcü değeri hesaba katmak | Okumayı gövdenin başında yapmak | Öncül okuma + gövde sonunda okuma | Okuma sırası | Toplam −1 eksik, adet 1 fazla | 4.10 |
| H9 | Toplam veya sayacı başlatmamak | `int toplam;` | `int toplam{0};` | Yerel değişkenin otomatik 0 olduğunu sanmak | Rastgele sonuç (tanımsız davranış) | 4.9 |
| H10 | Toplamı döngünün içinde başlatmak | `while (…) { int toplam{0}; toplam += x; }` | `int toplam{0};` döngüden önce | Tanım yerinin önemini bilmemek | Toplam birikmez | 4.11 |
| H11 | `==` yerine `=` kullanmak | `while (x = -1)` | `while (x != -1)` / `x == -1` | Atama ile karşılaştırmayı karıştırmak | Koşul hep doğru veya hep yanlış | 4.8 |
| H12 | `double` değerleri `==` ile karşılaştırmak | `if (0.1 + 0.2 == 0.3)` | Fark küçük mü diye bakmak veya tam sayıyla çalışmak | Kesirli sayıların yaklaşık tutulduğunu bilmemek | Beklenmedik "eşit değil" | 4.10 |
| H13 | Önek ve sonek artırmayı ifade içinde karıştırmak | `int y{x++};` ile `x`'in yeni değerini beklemek | Gerekirse `++x` veya artırmayı ayrı satırda yapmak | Farkı bilmemek | Mantık: 1 farklı değer | 4.13 |
| H14 | `setprecision`'ı `fixed` olmadan kullanmak | `std::setprecision(2) << 81.666` | `std::fixed << std::setprecision(2)` | Anlamlı basamak ile ondalık basamağı karıştırmak | `82` yazılır | 4.10 |
| H15 | Adet 0 iken bölmek | `ortalama = toplam / adet;` (hiç veri yok) | `if (adet != 0) { … } else { … }` | Boş giriş durumunu düşünmemek | Tam sayıda çökme, `double`'da `nan` | 4.10 |

### 4.3 Tekrar turu vurgu biçimi
Tekrar turunda öğrencinin hata yaptığı satırlar **⚠** ve kalın yazıyla işaretlenir, altına not eklenir:

> **Dikkat (H8):** Okumayı gövdenin başına koydun; `-1` geldiğinde önce toplama ekleniyor, sonra koşul sınanıyor. Kendine sor: "Son turda toplama eklenen değer hangisi?"

---

## Adım 5: Hata Odaklı Sorular (20 soru)

> Sorular tek tek sorulur. Çoktan seçmelilerde tek harf, diğerlerinde 1–3 cümle yazın. Bilmiyorsanız `pas` yazın. Yanlış veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.

| # | Tür | Soru | Ölçülen hata |
|---|---|---|---|
| Q1 | Çoktan seçmeli | `int i{0}; while (i < 3); { ++i; }` için ne olur?<br>A) 3 tur döner B) Sonsuz döngü C) Derleme hatası D) Hiç dönmez | H1 |
| Q2 | Çoktan seçmeli | `int i{0}, t{0}; while (i < 4) t += i; ++i;` için ne olur?<br>A) `t` 6 olur B) `t` 10 olur C) Sonsuz döngü D) Derleme hatası | H2 |
| Q3 | Çoktan seçmeli | `int a{1}, b{0};` için `if (a > 0) if (b > 0) std::cout << "X"; else std::cout << "Y";` ne yazar?<br>A) `X` B) `Y` C) Hiçbir şey D) `XY` | H3 |
| Q4 | Çoktan seçmeli | "1'den 10'a kadar yazdır" için hangisi doğru?<br>A) `i{0}; while (i <= 10) { std::cout << i; ++i; }` B) `i{1}; while (i < 10) { std::cout << i; ++i; }` C) `i{1}; while (i <= 10) { std::cout << i; ++i; }` D) `i{1}; while (i <= 10) { std::cout << i; }` | H5, H4 |
| Q5 | Çoktan seçmeli | `int t{9}, n{4};` için hangisi 2.25 verir?<br>A) `t / n` B) `static_cast<double>(t / n)` C) `static_cast<double>(t) / n` D) `double(t / n)` | H6, H7 |
| Q6 | Çoktan seçmeli | Girdi `5 6 -1` ve kod `int x{0}, t{0}; while (x != -1) { std::cin >> x; t += x; }` ise `t` kaçtır?<br>A) 11 B) 10 C) 12 D) -1 | H8 |
| Q7 | Çoktan seçmeli | `int t; int i{1}; while (i <= 3) { t += i; ++i; }` için doğru ifade?<br>A) `t` 6 olur B) `t`'nin değeri belirsizdir C) Derleme hatası D) `t` 0 olur | H9 |
| Q8 | Çoktan seçmeli | `std::cout << std::fixed << std::setprecision(1) << 2.45;` hangi biçimde yazar?<br>A) Tek ondalık basamakla B) İki anlamlı basamakla C) Tam sayı olarak D) Bilimsel gösterimle | H14 |
| Q9 | Çoktan seçmeli | `int x{3}; int y{x++ + 10};` sonrası `y`?<br>A) 13 B) 14 C) 3 D) Derleme hatası | H13 |
| Q10 | Çoktan seçmeli | Gözcü `-1` olan bir döngü için hangi koşul doğrudur?<br>A) `while (x = -1)` B) `while (x != -1)` C) `while (x == -1)` D) `while (-1)` | H11 |
| Q11 | Hata bul | Neden toplam birikmiyor? Düzeltin.<br>`int i{1}; while (i <= 5) { int toplam{0}; toplam += i; ++i; }` | H10 |
| Q12 | Hata bul | Hiç not girilmezse (`-1` hemen gelirse) bu kod ne yapar? Düzeltin.<br>`std::cout << static_cast<double>(toplam) / adet;` | H15 |
| Q13 | Hata bul | `double a{0.1 * 3}; if (a == 0.3) { std::cout << "Esit"; }` neden `Esit` yazmayabilir? | H12 |
| Q14 | Hata bul | Programcı `else`'in dıştaki `if`'e ait olmasını istiyor. Kodu düzeltin.<br>`if (yas >= 18) if (ehliyet == 1) std::cout << "Surebilir"; else std::cout << "Resit degil";` | H3 |
| Q15 | Kod izleme | `int n{5}, f{1}; while (n > 1) { f *= n; --n; }` sonrası `f` ve `n`? | H5, H13 |
| Q16 | Kod izleme | Girdi `3 7 2 -1` iken doğru öncül okumalı döngüde `adet`, `toplam` ve `fixed` + `setprecision(2)` ile ortalama nedir? | H6, H8 |
| Q17 | Kod izleme | `int i{10}; while (i > 0) { i -= 4; }` döngüsü kaç tur döner ve `i` kaç olur? | H5 |
| Q18 | Çoktan seçmeli (aralıklı tekrar) | Ünite 3: `void setAd(std::string ad) { ad = ad; }` sonrası veri üyesi `ad`?<br>A) Yeni değeri alır B) Değişmez C) Boş olur D) Derleme hatası | Ünite 3 |
| Q19 | Çoktan seçmeli (aralıklı tekrar) | Ünite 3: `std::cin >> sehir;` ve kullanıcı `Ankara Merkez` yazarsa `sehir`?<br>A) `Ankara Merkez` B) `Ankara` C) `Merkez` D) Boş | Ünite 3 |
| Q20 | Açık uçlu (aralıklı tekrar) | Ünite 2: `int x{3.7};` neden derlenmez, `int x = 3.7;` ne yapar? | Ünite 2 |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Doğru cevap | Anahtar kavramlar (açık uçlu) | Kısmi puan koşulu | Çeldiricilerin dayandığı yanılgı |
|---|---|---|---|---|
| Q1 | B | — | — | A: `;`'yi fark etmemek |
| Q2 | C | — | — | A: girintiyi gövde sanmak |
| Q3 | B | — | — | C: `else`'i dış `if`'e bağlamak |
| Q4 | C | — | — | A: fazladan 0; B: 10 eksik; D: güncelleme yok |
| Q5 | C | — | — | B, D: çevirmeyi bölmeden sonra yapmak |
| Q6 | B (5 + 6 + (−1)) | — | — | A: gözcünün eklendiğini fark etmemek |
| Q7 | B | — | — | A, D: yerel değişkenin 0 başladığını sanmak |
| Q8 | A | — | — | B: `fixed`'in etkisini bilmemek |
| Q9 | A | — | — | B: sonekte yeni değerin kullanıldığını sanmak |
| Q10 | B | — | — | A: atama/karşılaştırma |
| Q11 | `toplam` her turda yeniden 0 ile başlatılıyor; tanımı döngüden önceye taşıyın. | tanım yeri | Düzeltme var, neden yok | — |
| Q12 | Sıfıra bölme: `double`'da `nan` yazar (tam sayıda program çöker). `if (adet != 0) { … } else { std::cout << "Not girilmedi"; }` | sıfıra bölme; kontrol | Biri | — |
| Q13 | Kesirli sayılar yaklaşık tutulur; `0.1 * 3` tam olarak `0.3` değildir. `==` yerine farkın çok küçük olup olmadığına bakılır. | yaklaşık temsil | — | — |
| Q14 | `if (yas >= 18) { if (ehliyet == 1) { std::cout << "Surebilir"; } } else { std::cout << "Resit degil"; }` | süslü parantezle eşleme | — | — |
| Q15 | `f` 120, `n` 1 | iki değer | Biri | — |
| Q16 | `adet` 3, `toplam` 12, ortalama `4.00` | üç değer | İki değer | — |
| Q17 | 3 tur; `i` −2 (10 → 6 → 2 → −2) | iki değer | Biri | — |
| Q18 | B | — | — | A: gölgelemeyi fark etmemek |
| Q19 | B | — | — | A: `>>`'nin satırı okuduğunu sanmak |
| Q20 | Süslü parantezli başlatma daraltıcı dönüşümü (kesir kaybını) yasaklar. `=` ile kesir atılır, `x` 3 olur. | daraltma; 3 | Biri | — |

</details>

### 5.1 Soru → hata eşlemesi

| Hata | Ölçen sorular |
|---|---|
| H1 | Q1 |
| H2 | Q2 |
| H3 | Q3, Q14 |
| H4 | Q4 |
| H5 | Q4, Q15, Q17 |
| H6 | Q5, Q16 |
| H7 | Q5 |
| H8 | Q6, Q16 |
| H9 | Q7 |
| H10 | Q11 |
| H11 | Q10 |
| H12 | Q13 |
| H13 | Q9, Q15 |
| H14 | Q8 |
| H15 | Q12 |

### 5.2 Karar
- **≥ %80:** Adım 6'ya geçilir.
- **< %80, tekrar hakkı varsa:** Yanlış soruların H satırları vurgulanır → Adım 4 → yeni varyant sorularla Adım 5.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 6–8: Kodlama Görevleri

### Bu ünite için çalışma biçimi
Kendi fonksiyonlarınızı yazmak Ünite 6'da gelir. Bu yüzden her görevde `kod/solutionN.hpp` dosyasında hazır bir fonksiyon iskeleti vardır: `main` içinde yazacağınız kodu bu fonksiyonun gövdesine yazarsınız. Tek fark şudur:

| `main` içinde | Fonksiyonun içinde |
|---|---|
| `std::cin >> x;` | `in >> x;` |
| `std::cout << …;` | `out << …;` |

- Fonksiyon adını ve parametreleri değiştirmeyin. Testler `in` akışına girdiyi verir, `out` akışındaki metni beklenen çıktıyla karşılaştırır.
- Çıktı metni boşluklarına ve satır sonlarına kadar tabloda gösterildiği gibi olmalıdır. Çıktılar Türkçe karakter içermez.
- `std::fixed` ve `std::setprecision` için `<iomanip>` iskelette eklidir.

**LLM'e teslim:** Testleri GitHub Codespaces'te çalıştırın, sonra `solutionN.hpp` içeriğini ve test çıktısının tamamını LLM'e yapıştırın. LLM kodu çalıştıramaz; sizin yapıştırdığınız çıktıya göre değerlendirir.

**Testler:** Her görevde iki grup test vardır: *Temel* (problemdeki örnekler) ve *Sınır durumları*. İkisi de aynı dosyadadır ve birlikte çalışır.

**Derleme ve test (N = 6, 7, 8):** Codespaces'te görevin dosyası açıkken **Ctrl+Shift+B** (Mac: Cmd+Shift+B), durum çubuğundaki **Test N** düğmesi ya da terminalde:

```bash
calistir N                  # Codespaces terminali (unite04/ klasörü içindeyken bu ünite test edilir)
bash calistir.sh N          # unite04/kod/ klasöründe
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
| Ünite konularının doğru kullanımı | 10 | Döngü değişkeni doğru başlatılmış ve güncellenmiş; gözcü değer hesaba katılmıyor; ortalamada `static_cast<double>`; `if…else` uygun yerde; `++`/bileşik atama | Çoğunlukla doğru | Belirgin yanlış kullanım | Konu uygulanmamış |
| Verimlilik | 5 | Gereksiz hesap veya kopya yok | Küçük tekrar | Belirgin tekrar | — |
| Kodu açıklama ve değişiklik | 10 | Açıklama net, sorular ve küçük değişiklik doğru | Küçük eksik | Yüzeysel | Açıklayamıyor |

---

### Adım 6: Gözcü Değerle Not Ortalaması (Kolay)

#### Problem
`notOrtalamasi` fonksiyonu, `-1` gelene kadar tam sayı notlar okur. `-1` gözcü değerdir ve hesaba katılmaz.

- En az bir not okunduysa üç satır yazar: `Adet: …`, `Toplam: …`, `Ortalama: …`. Ortalama **virgülden sonra 2 basamakla** yazılır (ondalık ayırıcı noktadır).
- Hiç not okunmadıysa (ilk değer `-1` ise) yalnızca `Not girilmedi` yazar.
- Notların aralığını denetlemeniz gerekmez; `-1` dışındaki her değer nottur (0 dahil).

#### Örnekler

| Girdi | Çıktı |
|---|---|
| `70 80 95 -1` | `Adet: 3`<br>`Toplam: 245`<br>`Ortalama: 81.67` |
| `3 4 -1` | `Adet: 2`<br>`Toplam: 7`<br>`Ortalama: 3.50` |
| `-1` | `Not girilmedi` |

#### Arayüz (`kod/solution6.hpp`)

```cpp
#pragma once
#include <iomanip>
#include <istream>
#include <ostream>

// Adım 6: Kodunuzu yalnızca bu fonksiyonun içine yazın.
//   std::cin  yerine  in
//   std::cout yerine  out
// Fonksiyon adı ve parametreler değiştirilemez.
void notOrtalamasi(std::istream& in, std::ostream& out) {
    // TODO
}
```

#### Testler (`kod/tests6.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <sstream>
#include <string>

static std::string calistir6(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    notOrtalamasi(in, out);
    return out.str();
}

TEST_SUITE("Adim 6 - Temel: Gozcu degerle not ortalamasi") {
    TEST_CASE("Uc not") {
        CHECK(calistir6("70 80 95 -1") == "Adet: 3\nToplam: 245\nOrtalama: 81.67\n");
    }
    TEST_CASE("Tam sayi ortalama") {
        CHECK(calistir6("50 70 -1") == "Adet: 2\nToplam: 120\nOrtalama: 60.00\n");
    }
    TEST_CASE("Tek not") {
        CHECK(calistir6("88 -1") == "Adet: 1\nToplam: 88\nOrtalama: 88.00\n");
    }
    TEST_CASE("Satir satir girdi") {
        CHECK(calistir6("10\n20\n-1\n") == "Adet: 2\nToplam: 30\nOrtalama: 15.00\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: hic not yok") {
        CHECK(calistir6("-1") == "Not girilmedi\n");
    }
    TEST_CASE("Sinir: tam sayi bolmesi tuzagi (7/2 = 3.50 olmali)") {
        CHECK(calistir6("3 4 -1") == "Adet: 2\nToplam: 7\nOrtalama: 3.50\n");
    }
    TEST_CASE("Sinir: 0 notu gecerlidir") {
        CHECK(calistir6("0 0 1 -1") == "Adet: 3\nToplam: 1\nOrtalama: 0.33\n");
    }
    TEST_CASE("Sinir: gozcuden sonraki degerler okunmaz") {
        CHECK(calistir6("40 -1 100 100") == "Adet: 1\nToplam: 40\nOrtalama: 40.00\n");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <iomanip>
#include <istream>
#include <ostream>

void notOrtalamasi(std::istream& in, std::ostream& out) {
    int toplam{0};
    int adet{0};
    int notu{0};

    in >> notu;                   // ilk okuma döngüden önce (öncül okuma)
    while (notu != -1) {          // gözcü değer: -1
        toplam += notu;
        ++adet;
        in >> notu;               // sonraki okuma döngünün sonunda
    }

    if (adet == 0) {
        out << "Not girilmedi\n";
    } else {
        const double ortalama{static_cast<double>(toplam) / adet};
        out << "Adet: " << adet << '\n';
        out << "Toplam: " << toplam << '\n';
        out << "Ortalama: " << std::fixed << std::setprecision(2) << ortalama << '\n';
    }
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Gözcü değerin toplama eklenmesini hangi satırların sırası engelliyor?" ve "`3 4 -1` girdisinde ortalamanın 3.00 değil 3.50 çıkmasını hangi ifade sağlıyor?"
2. Değişiklik: Çıktıya en sona `En yuksek: …` satırını ekle. En yüksek notu hangi değerle başlattın, neden?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Okuma sırası | Okumayı gövdenin başına koyup sonra `if (x != -1)` ile ayıklamak | Öncül okuma kalıbı | Koşul bir yerde; ek `if` gerekmez |
| Sihirli sayı | `-1` birden çok yerde | `const int gozcu{-1};` | Gözcü değişirse tek yer değişir |
| Ortalama | `toplam / adet * 1.0` | `static_cast<double>(toplam) / adet` | Çevirme bölmeden önce |
| Sıfıra bölme | Kontrol yok | `if (adet == 0) … else …` | Boş giriş güvenli |
| Okuma hatası | Girdi bozuksa sonsuz döngü riski | Ünite 5'ten sonra `while (in >> x && x != -1)` | Akış hatasında da döngü biter |

</details>

---

### Adım 7: Sınav Sonuçları Analizi (Orta)

#### Problem
`sinavSonuclari` fonksiyonu önce öğrenci sayısı `n`'yi, ardından `n` tane notu okur (sayaç kontrollü döngü).

- `0–100` aralığı dışındaki notlar **geçersizdir**: sayılır ama başka hiçbir hesaba katılmaz.
- Geçerli notlardan `50` ve üstü geçer, diğerleri kalır.
- Çıktı her zaman `Gecerli: …` ve `Gecersiz: …` satırlarıyla başlar.
- Geçerli not varsa sırasıyla `Gecen`, `Kalan`, `En yuksek`, `En dusuk` ve `Ortalama` (virgülden sonra 2 basamak) satırları gelir.
- Geçerli not yoksa (`n ≤ 0` dahil) ikinci satırdan sonra yalnızca `Gecerli not yok` yazılır.
- `n` sayıdan sonra gelen fazla değerler okunmaz.

#### Örnekler

| Girdi | Çıktı |
|---|---|
| `4  60 -5 101 75` | `Gecerli: 2`<br>`Gecersiz: 2`<br>`Gecen: 2`<br>`Kalan: 0`<br>`En yuksek: 75`<br>`En dusuk: 60`<br>`Ortalama: 67.50` |
| `3  10 20 49` | `Gecerli: 3`<br>`Gecersiz: 0`<br>`Gecen: 0`<br>`Kalan: 3`<br>`En yuksek: 49`<br>`En dusuk: 10`<br>`Ortalama: 26.33` |
| `2  -1 150` | `Gecerli: 0`<br>`Gecersiz: 2`<br>`Gecerli not yok` |

> İpucu: "Not 0'dan küçükse **veya** 100'den büyükse" koşulu için `||` Ünite 5'te gelir. Şimdilik iç içe `if…else` zinciri kullanın. En yüksek ve en düşük değerleri neyle başlatacağınızı dikkatle düşünün: ilk not geçersiz olabilir.

#### Arayüz (`kod/solution7.hpp`)

```cpp
#pragma once
#include <iomanip>
#include <istream>
#include <ostream>

// Adım 7: Kodunuzu yalnızca bu fonksiyonun içine yazın.
//   std::cin  yerine  in
//   std::cout yerine  out
// Fonksiyon adı ve parametreler değiştirilemez.
void sinavSonuclari(std::istream& in, std::ostream& out) {
    // TODO
}
```

#### Testler (`kod/tests7.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <sstream>
#include <string>

static std::string calistir7(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    sinavSonuclari(in, out);
    return out.str();
}

TEST_SUITE("Adim 7 - Temel: Sinav sonuclari") {
    TEST_CASE("Bes gecerli not") {
        CHECK(calistir7("5  90 45 70 30 100") ==
              "Gecerli: 5\nGecersiz: 0\nGecen: 3\nKalan: 2\nEn yuksek: 100\nEn dusuk: 30\nOrtalama: 67.00\n");
    }
    TEST_CASE("Gecersiz notlar sayilir ama hesaba katilmaz") {
        CHECK(calistir7("4  60 -5 101 75") ==
              "Gecerli: 2\nGecersiz: 2\nGecen: 2\nKalan: 0\nEn yuksek: 75\nEn dusuk: 60\nOrtalama: 67.50\n");
    }
    TEST_CASE("Kesirli ortalama") {
        CHECK(calistir7("3  50 51 52") ==
              "Gecerli: 3\nGecersiz: 0\nGecen: 3\nKalan: 0\nEn yuksek: 52\nEn dusuk: 50\nOrtalama: 51.00\n");
    }
    TEST_CASE("Herkes kalir") {
        CHECK(calistir7("3  10 20 49") ==
              "Gecerli: 3\nGecersiz: 0\nGecen: 0\nKalan: 3\nEn yuksek: 49\nEn dusuk: 10\nOrtalama: 26.33\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: n = 0") {
        CHECK(calistir7("0") == "Gecerli: 0\nGecersiz: 0\nGecerli not yok\n");
    }
    TEST_CASE("Sinir: n negatif") {
        CHECK(calistir7("-3") == "Gecerli: 0\nGecersiz: 0\nGecerli not yok\n");
    }
    TEST_CASE("Sinir: tum notlar gecersiz") {
        CHECK(calistir7("2  -1 150") == "Gecerli: 0\nGecersiz: 2\nGecerli not yok\n");
    }
    TEST_CASE("Sinir: 0, 50 ve 100 gecerli; 50 gecer") {
        CHECK(calistir7("3  0 50 100") ==
              "Gecerli: 3\nGecersiz: 0\nGecen: 2\nKalan: 1\nEn yuksek: 100\nEn dusuk: 0\nOrtalama: 50.00\n");
    }
    TEST_CASE("Sinir: ilk not gecersizken en dusuk 0 kalmamali") {
        CHECK(calistir7("3  -7 80 90") ==
              "Gecerli: 2\nGecersiz: 1\nGecen: 2\nKalan: 0\nEn yuksek: 90\nEn dusuk: 80\nOrtalama: 85.00\n");
    }
    TEST_CASE("Sinir: n kadar okunur, fazlasi okunmaz") {
        CHECK(calistir7("1  70 10 10") ==
              "Gecerli: 1\nGecersiz: 0\nGecen: 1\nKalan: 0\nEn yuksek: 70\nEn dusuk: 70\nOrtalama: 70.00\n");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <iomanip>
#include <istream>
#include <ostream>

void sinavSonuclari(std::istream& in, std::ostream& out) {
    int n{0};
    in >> n;

    int gecerli{0};
    int gecersiz{0};
    int gecen{0};
    int toplam{0};
    int enYuksek{0};
    int enDusuk{0};

    int sayac{1};
    while (sayac <= n) {                    // sayaç kontrollü döngü
        int notu{0};
        in >> notu;
        if (notu < 0) {
            ++gecersiz;
        } else if (notu > 100) {
            ++gecersiz;
        } else {
            if (gecerli == 0) {             // ilk geçerli not: en yüksek ve en düşük o olur
                enYuksek = notu;
                enDusuk = notu;
            }
            if (notu > enYuksek) { enYuksek = notu; }
            if (notu < enDusuk) { enDusuk = notu; }
            if (notu >= 50) { ++gecen; }
            toplam += notu;
            ++gecerli;
        }
        ++sayac;
    }

    out << "Gecerli: " << gecerli << '\n';
    out << "Gecersiz: " << gecersiz << '\n';
    if (gecerli == 0) {
        out << "Gecerli not yok\n";
    } else {
        out << "Gecen: " << gecen << '\n';
        out << "Kalan: " << gecerli - gecen << '\n';
        out << "En yuksek: " << enYuksek << '\n';
        out << "En dusuk: " << enDusuk << '\n';
        out << "Ortalama: " << std::fixed << std::setprecision(2)
            << static_cast<double>(toplam) / gecerli << '\n';
    }
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "En yüksek ve en düşük notu ilk **geçerli** notla nasıl başlattın? `enDusuk{0}` ile başlatsaydın hangi test kalırdı?" ve "Döngü tam olarak kaç kez dönüyor?"
2. Değişiklik: Geçenlerin oranı yüzde 80'den fazlaysa sona `Basarili sinif` satırı ekle (Deitel'in "Bonus" örneği gibi). Oranı tam sayı bölmesine düşmeden nasıl hesapladın?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| En büyük/küçük başlangıcı | `enDusuk{0}` veya `enYuksek{0}` | İlk geçerli notla başlatmak (`gecerli == 0` kontrolü) | Hiçbir veri tahmin edilmez |
| Gereksiz sayaç | `kalan` için ayrı sayaç | `gecerli - gecen` | Tutarsızlık riski azalır |
| Koşul zinciri | `if (n < 0)` ve `if (n > 100)` ayrı ayrı, her birinde `++gecersiz` ve tekrar `if (n >= 0) if (n <= 100)` | Tek `if … else if … else` zinciri | Her not tam olarak bir dala girer |
| Sabitler | `50`, `100` sayıları dağınık | `const int gecmeNotu{50};` | Okunur ve değiştirilebilir |
| Döngü türü | `while` + sayaç | Ünite 5'te `for (int i{1}; i <= n; ++i)` | Sayaç tek satırda |

</details>

---

### Adım 8: Basamak Analizi ve Armstrong Sayıları (Zor, isteğe bağlı)

#### Problem
`sayiAnalizi` fonksiyonu `0` gelene kadar tam sayılar okur (`0` gözcü değerdir). Her sayı için bir satır yazar:

- Sayı `1–999999` aralığı dışındaysa: `<sayi>: aralik disi`
- Aralıktaysa: `<sayi>: basamak <b>, toplam <t>, ters <r>, Armstrong` veya `… , Armstrong degil`
  - `basamak`: basamak sayısı, `toplam`: basamakların toplamı, `ters`: basamakları ters çevrilmiş sayı (sondaki sıfırlar kaybolur: 1200 → 21).
  - **Armstrong sayısı**: her basamağın, basamak sayısı kadar kuvvetlerinin toplamı sayının kendisine eşitse. Örnek: 153 = 1³ + 5³ + 3³.

Gözcü geldikten sonra son satır olarak `Armstrong sayisi: <k>` yazılır (bulunan Armstrong sayılarının adedi).

#### Örnekler

| Girdi | Çıktı |
|---|---|
| `153 0` | `153: basamak 3, toplam 9, ters 351, Armstrong`<br>`Armstrong sayisi: 1` |
| `1200 0` | `1200: basamak 4, toplam 3, ters 21, Armstrong degil`<br>`Armstrong sayisi: 0` |
| `-153 1000000 0` | `-153: aralik disi`<br>`1000000: aralik disi`<br>`Armstrong sayisi: 0` |
| `0` | `Armstrong sayisi: 0` |

> İpucu: Kuvvet almak için `std::pow` kullanmayın (kesirli sonuç verir; fonksiyonlar Ünite 6'da). Bir iç `while` döngüsüyle çarparak hesaplayın. Basamak sayısını bilmeden kuvvet hesaplanamayacağı için sayının üzerinden **iki kez** geçmeniz gerekir; her geçişte asıl sayının bir kopyasıyla çalışın.

#### Arayüz (`kod/solution8.hpp`)

```cpp
#pragma once
#include <istream>
#include <ostream>

// Adım 8: Kodunuzu yalnızca bu fonksiyonun içine yazın.
//   std::cin  yerine  in
//   std::cout yerine  out
// Fonksiyon adı ve parametreler değiştirilemez.
void sayiAnalizi(std::istream& in, std::ostream& out) {
    // TODO
}
```

#### Testler (`kod/tests8.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <sstream>
#include <string>

static std::string calistir8(const std::string& girdi) {
    std::istringstream in{girdi};
    std::ostringstream out;
    sayiAnalizi(in, out);
    return out.str();
}

TEST_SUITE("Adim 8 - Temel: Basamak analizi ve Armstrong sayilari") {
    TEST_CASE("153 Armstrong") {
        CHECK(calistir8("153 0") ==
              "153: basamak 3, toplam 9, ters 351, Armstrong\nArmstrong sayisi: 1\n");
    }
    TEST_CASE("154 Armstrong degil") {
        CHECK(calistir8("154 0") ==
              "154: basamak 3, toplam 10, ters 451, Armstrong degil\nArmstrong sayisi: 0\n");
    }
    TEST_CASE("Birden cok sayi") {
        CHECK(calistir8("9474 12 370 0") ==
              "9474: basamak 4, toplam 24, ters 4749, Armstrong\n"
              "12: basamak 2, toplam 3, ters 21, Armstrong degil\n"
              "370: basamak 3, toplam 10, ters 73, Armstrong\n"
              "Armstrong sayisi: 2\n");
    }
    TEST_CASE("Tek basamakli sayilar Armstrong'dur") {
        CHECK(calistir8("7 0") == "7: basamak 1, toplam 7, ters 7, Armstrong\nArmstrong sayisi: 1\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: hemen 0") {
        CHECK(calistir8("0") == "Armstrong sayisi: 0\n");
    }
    TEST_CASE("Sinir: sondaki sifirlar tersinde kaybolur") {
        CHECK(calistir8("1200 0") ==
              "1200: basamak 4, toplam 3, ters 21, Armstrong degil\nArmstrong sayisi: 0\n");
    }
    TEST_CASE("Sinir: negatif ve buyuk sayilar aralik disi") {
        CHECK(calistir8("-153 1000000 0") ==
              "-153: aralik disi\n1000000: aralik disi\nArmstrong sayisi: 0\n");
    }
    TEST_CASE("Sinir: en buyuk gecerli deger 999999") {
        CHECK(calistir8("999999 0") ==
              "999999: basamak 6, toplam 54, ters 999999, Armstrong degil\nArmstrong sayisi: 0\n");
    }
    TEST_CASE("Sinir: 6 basamakli Armstrong 548834") {
        CHECK(calistir8("548834 0") ==
              "548834: basamak 6, toplam 32, ters 438845, Armstrong\nArmstrong sayisi: 1\n");
    }
    TEST_CASE("Sinir: 1 ve 10") {
        CHECK(calistir8("1 10 0") ==
              "1: basamak 1, toplam 1, ters 1, Armstrong\n"
              "10: basamak 2, toplam 1, ters 1, Armstrong degil\n"
              "Armstrong sayisi: 1\n");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <istream>
#include <ostream>

void sayiAnalizi(std::istream& in, std::ostream& out) {
    int armstrongSayisi{0};
    int n{0};
    in >> n;
    while (n != 0) {
        if (n < 0) {
            out << n << ": aralik disi\n";
        } else if (n > 999999) {
            out << n << ": aralik disi\n";
        } else {
            // 1) Basamak sayısı, basamak toplamı ve ters sayı tek döngüde
            int basamak{0};
            int toplam{0};
            int ters{0};
            int kalan{n};
            while (kalan > 0) {
                const int son{kalan % 10};
                ++basamak;
                toplam += son;
                ters = ters * 10 + son;
                kalan /= 10;
            }

            // 2) Armstrong: her basamağın "basamak sayısı"ncı kuvvetlerinin toplamı
            int kuvvetToplami{0};
            kalan = n;
            while (kalan > 0) {
                const int son{kalan % 10};
                int kuvvet{1};
                int i{1};
                while (i <= basamak) {      // iç içe döngü: kuvvet hesabı
                    kuvvet *= son;
                    ++i;
                }
                kuvvetToplami += kuvvet;
                kalan /= 10;
            }

            out << n << ": basamak " << basamak << ", toplam " << toplam
                << ", ters " << ters << ", ";
            if (kuvvetToplami == n) {
                out << "Armstrong\n";
                ++armstrongSayisi;
            } else {
                out << "Armstrong degil\n";
            }
        }
        in >> n;
    }
    out << "Armstrong sayisi: " << armstrongSayisi << '\n';
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Sayının üzerinden neden iki kez geçtin? İkinci geçişte asıl sayı neden hâlâ elinde?" ve "548834 için kuvvetler toplamının `int` sınırını aşmayacağını nasıl biliyorsun?"
2. Değişiklik: Ters sayı asıl sayıya eşitse satırın sonuna `, palindrom` ekle. Ünite 2'deki 5 basamaklı palindrom çözümüyle karşılaştır: hangisi daha genel?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Asıl sayıyı bozmak | `n /= 10` ile döngü, sonra `n`'yi yeniden kullanmak | `int kalan{n};` kopyasıyla çalışmak | Asıl değer çıktı ve karşılaştırma için korunur |
| Tek geçiş | Her basamak için ayrı döngüler | Basamak, toplam, ters tek döngüde | Daha az kod |
| Kuvvet | `std::pow(son, basamak)` | İç döngüyle tam sayı çarpımı | `double` yuvarlama hatası olmaz |
| İç döngü değişkenleri | İç döngü sayacını dışarıda başlatıp sıfırlamayı unutmak | Sayacı her dış turda iç döngüden hemen önce başlatmak | Her basamak için kuvvet doğru |
| Taşma | Sınır yok | Aralık `1–999999` ile sınırlı; büyük değerlerde `long long` | 9⁶ · 6 = 3 188 646 `int`'e sığar |

</details>

---

## Adım 9: Ünite Özeti ve Öz Değerlendirme

> LLM oturum sonunda öz değerlendirmeden sonra doldurur.

### 9.1 Performans tablosu

| Adım | Tur / teslim | İlk | Son | Durum |
|---|---|---|---|---|
| 2–3 Kısa cevaplı sorular | /3 | | | |
| 5 Hata odaklı sorular | /3 | | | |
| 6 Gözcü değerle not ortalaması | /3 | /8 test | Rubrik /100 | |
| 7 Sınav sonuçları analizi | /3 | /10 test | Rubrik /100 | |
| 8 Basamak analizi ve Armstrong sayıları (isteğe bağlı) | /3 | /10 test | Rubrik /100 | |

### 9.2 Ünitenin önemli noktaları
1. Her program üç kontrol yapısıyla yazılabilir: sıralı, seçim (`if`, `if…else`) ve tekrar (`while`). Yapılar üst üste veya iç içe yerleştirilir.
2. `else` her zaman en yakın, eşleşmemiş `if`'e bağlanır. Girintiye değil süslü parantezlere güvenin.
3. Sayaç kontrollü döngüde tekrar sayısı önceden bilinir; gözcü kontrollü döngüde bir özel değer girişin bittiğini bildirir. Gözcü değer hesaba katılmamalıdır (öncül okuma).
4. İki tam sayının bölümü tam sayıdır. Kesirli ortalama için işlenenlerden birini bölmeden önce `static_cast<double>` ile çevirin.
5. `x++` önce değeri kullanır sonra artırır; `++x` önce artırır sonra kullanır. Tek başına bir satırda ikisi aynıdır.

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
- Sonraki ünitenin aralıklı tekrar soruları için aday kavramlar: Döngü değişkenini güncelleme (H4), sınır koşulları `<` / `<=` (H5), tam sayı bölmesi ve `static_cast` (H6, H7), gözcü değeri hesaba katmama (H8), sallanan `else` (H3). Öğrencinin zayıf olduğu kavramlar önceliklidir.
- Ek alıştırma: Deitel Bölüm 4 alıştırmaları 4.13–4.20 (benzin tüketimi, kredi limiti, maaş hesabı, en büyük sayı) ve 4.26–4.30 (palindrom, ikilik sayıyı onluğa çevirme). Numaralar 10. baskıya göredir.

---

## Gelişim Raporu (öğrencinin kendisi için)

> LLM ünite sonunda doldurur. Öğrenci kaydedip sonraki ünitede LLM'e verebilir.

| Alan | İçerik |
|---|---|
| Ünite / tarih | Ünite 4 / |
| Toplam süre | (hedef ≈ 3,7 saat) |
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
unite: 4
mevcut_adim: 1
adim1_kontrol_hatalari: {}   # ör. { O3: 2, O5: 1 }
adim2_turlar: []
adim2_destekli: false
adim5_turlar: []
adim5_destekli: false
vurgulanan_hatalar: []
pas_veya_yanlis: []        # tur sonundaki tekrarda da doğru yapılamayanlar
adim6: { teslim: 0, testler: "0/8", destekli: false, rubrik: null }
adim7: { teslim: 0, testler: "0/10", destekli: false, rubrik: null }
adim8: { teslim: 0, testler: "0/10", destekli: false, rubrik: null, atlandi: false }
ipucu_kullanimi: {}
aralikli_tekrara_aktarilacak: []
notlar: ""
```

