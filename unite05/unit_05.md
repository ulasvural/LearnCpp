---
unite_no: 5
unite_basligi: "Kontrol Yapıları: Bölüm 2; Mantıksal Operatörler"
kaynak: "Deitel & Deitel, C++ How to Program, 10. baskı (2017), Bölüm 5: Control Statements: Part 2; Logical Operators (5.1–5.11)"
cpp_standardi: "C++20"
onkosul_uniteler: [2, 3, 4]
gecis_esigi: 80
soru_turu_tekrar_hakki: 2
kod_tekrar_hakki: 2
adim8_zorunlu: false
test_cercevesi: doctest 2.4.11
kullanim: "Bireysel çalışma, LLM eğitmen eşliğinde"
kod_klasoru: "kod/"
surum: 2.0
---

# Ünite 5: Kontrol Yapıları: Bölüm 2; Mantıksal Operatörler

> **Kaynak:** Deitel, *C++ How to Program*, 10. baskı, Bölüm 5 (5.1–5.11): *Control Statements: Part 2; Logical Operators*.
> **Önkoşul:** Ünite 4 (`if…else`, `while`, sayaç ve gözcü kontrollü döngüler, `static_cast`, `++`). Ünite 2 ve 3 temel bilgileri.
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
1. Sayaç kontrollü tekrarı `for` ile yazar; başlık bölümlerini ve kontrol değişkeninin kapsamını açıklar.
2. `do…while` ile gövdesi en az bir kez çalışan döngüler kurar.
3. `switch` ile tam sayı veya karakter değerine göre çok yollu seçim yapar; `break` ve `default`'u doğru kullanır.
4. `break` ve `continue` ile döngü akışını değiştirir.
5. `&&`, `||`, `!` ile bileşik koşullar yazar; kısa devre değerlendirmesinden güvenlik için yararlanır.

### 0.2 Süre planı

| Adım | İçerik | Hedef süre | Zorunlu mu? |
|---|---|---|---|
| 1 | Özet metni, bölüm bölüm + bölüm başına 3 kontrol sorusu | 40 dk | Evet |
| 2–3 | 20 kısa cevaplı soru + değerlendirme | 35 dk | Evet |
| 4 | Ön sınama + hata tablosu | 20 dk | Evet |
| 5 | 20 hata odaklı soru | 30 dk | Evet |
| 6 | Kolay: Çarpım tablosu | 25 dk | Evet |
| 7 | Orta: Harf notu sayımı | 50 dk | Evet |
| 8 | Zor: Asal ve mükemmel sayılar | 80 dk | İsteğe bağlı |
| 9 | Özet ve öz değerlendirme | 15 dk | Evet |
| **Toplam** | | **≈ 3,6 saat** (Adım 8 hariç) | 2–3 ders oturumu |

### 0.3 Geçiş kuralları

| Adım | Geçiş koşulu | Tur / deneme sınırı | Sınır aşılınca |
|---|---|---|---|
| 1 | Puanlanmaz | Bölüm başına 3 kontrol sorusu | 2–3 hatada bölümü yeniden okuma önerilir |
| 2–3 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 4 |
| 5 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 6 |
| 6–8 | Tüm testler (temel + sınır durumları) + kodu açıklama | İlk teslim + 2 tekrar | Rehberli düzeltme, "destekli tamamlandı" |

### 0.4 Bu üniteye özel kapsam notu
Bölüm 5 ile birlikte C++'ın tüm kontrol yapıları tamamlanır: `for`, `do…while`, `switch`, `break`, `continue` ve mantıksal operatörler artık kullanılabilir. Kendi fonksiyonlarınızı yazmak Ünite 6'da gelir; bu yüzden görevler yine hazır fonksiyon iskeletine yazılır. Diziler (Ünite 7) kullanılmaz.

---

## Adım 1: Özet Metin

> Bölüm bölüm okunur. Her bölümden sonra `ilerle` yazın; LLM o bölümle ilgili 3 çoktan seçmeli soru sorar. 2 veya 3 hata yaparsanız bölümü yeniden okumanız önerilir. Bu sorular puanlanmaz.

### Ö1. Sayaç kontrollü tekrar ve `for`
- Sayaç kontrollü bir döngünün dört öğesi vardır: kontrol değişkeninin **adı**, **başlangıç değeri**, her turdaki **güncellemesi** ve **devam koşulu**. Ünite 4'te bunları `while` ile ayrı satırlara yazıyorduk; `for` hepsini tek başlıkta toplar:

```cpp
for (int sayac{1}; sayac <= 10; ++sayac) {
    std::cout << sayac << ' ';
}
```

- Çalışma sırası: (1) başlatma bir kez yapılır, (2) koşul sınanır, yanlışsa döngü biter, (3) gövde çalışır, (4) güncelleme yapılır, sonra (2)'ye dönülür. Bu `for`, şu `while` ile aynıdır:

```cpp
int sayac{1};
while (sayac <= 10) {
    std::cout << sayac << ' ';
    ++sayac;
}
```

- Başlıkta tanımlanan değişkenin **kapsamı** yalnızca `for` deyimidir; döngüden sonra `sayac` kullanılırsa derleme hatası alınır.
- Başlığın üç bölümü de isteğe bağlıdır: `for (;;)` sonsuz döngüdür. Başlığın sonuna `;` koymak (`for (…);`) Ünite 4'teki boş gövde tuzağının aynısıdır.
- Güncelleme herhangi bir ifade olabilir: `i += 2`, `--i`, `i *= 2`. Geriye sayarken koşul da ters çevrilir: `for (int i{10}; i >= 1; --i)`.
- Kontrol değişkeni olarak `double` kullanmayın; kesirli artışlar yaklaşık tutulduğu için tur sayısı şaşabilir.

<details>
<summary>Ö1 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K1.1 | `for (int i{0}; i < 10; i += 3) { std::cout << i << ' '; }` hangi sayıları yazar? | A) 0 3 6 9<br>B) 3 6 9<br>C) 0 3 6 9 12<br>D) 0 3 6 | A | `i` 12 olunca koşul yanlış olur; 9 hâlâ 10'dan küçüktür. |
| K1.2 | `for (int i{1}; i <= 3; ++i) { … }` döngüsünden sonra `std::cout << i;` yazılırsa ne olur? | A) 3 yazar<br>B) 4 yazar<br>C) Derleme hatası<br>D) 0 yazar | C | Başlıkta tanımlanan `i`'nin kapsamı yalnızca `for` deyimidir. |
| K1.3 | `for` başlığındaki üç bölümden hangisi **yalnızca bir kez** çalışır? | A) Başlatma<br>B) Koşul<br>C) Güncelleme<br>D) Hiçbiri | A | Koşul her turdan önce, güncelleme her turdan sonra çalışır. |

</details>

### Ö2. `for` örnekleri, iç içe döngüler ve biçimlendirme
- Toplam: `int toplam{0}; for (int n{2}; n <= 20; n += 2) { toplam += n; }` 2'den 20'ye çift sayıların toplamını (110) hesaplar.
- **Bileşik faiz** (Deitel 5.5): `a = p · (1 + r)ⁿ`. Kuvvet için `<cmath>` başlığındaki `std::pow(taban, us)` kullanılır ve `double` döndürür.

```cpp
const double anapara{1000.0};
const double oran{0.05};
std::cout << "Yil" << std::setw(15) << "Tutar\n";
std::cout << std::fixed << std::setprecision(2);
for (int yil{1}; yil <= 10; ++yil) {
    const double tutar{anapara * std::pow(1.0 + oran, yil)};
    std::cout << std::setw(3) << yil << std::setw(15) << tutar << '\n';
}
```

- `std::setw(n)` (`<iomanip>`) **yalnızca bir sonraki** çıktının en az `n` karakter genişlikte, varsayılan olarak **sağa hizalı** yazılmasını sağlar. `fixed` ve `setprecision` gibi yapışkan değildir; her değerden önce yeniden yazılır. Sola hizalamak için `std::left`, geri dönmek için `std::right` kullanılır.
- **İç içe `for`**: Dış döngünün her turunda iç döngü baştan sona çalışır. 3 × 4'lük bir iç içe döngünün iç gövdesi 12 kez çalışır. Satır/sütun tabloları ve desenler böyle çizilir.
- Para gibi kesin olması gereken değerlerde `double` yaklaşık sonuç verebilir; gerçek uygulamalarda kuruşlar tam sayı olarak tutulur.

<details>
<summary>Ö2 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K2.1 | `for (int i{0}; i < 3; ++i) { for (int j{0}; j < 4; ++j) { ++k; } }` (`k` 0'dan başlıyor) sonrası `k`? | A) 7<br>B) 12<br>C) 4<br>D) 3 | B | Dış döngünün her turunda iç döngü 4 kez çalışır: 3 × 4. |
| K2.2 | `std::setw` için hangisi doğrudur? | A) Sonraki tüm çıktıları etkiler<br>B) Yalnızca bir sonraki çıktının genişliğini belirler<br>C) Ondalık basamak sayısını belirler<br>D) `<cmath>` içindedir | B | `setw` yapışkan değildir; `fixed` ve `setprecision` yapışkandır. |
| K2.3 | `std::pow` hangi başlıktadır ve ne tür döndürür? | A) `<iomanip>`, `int`<br>B) `<cmath>`, `double`<br>C) `<iostream>`, `int`<br>D) `<cmath>`, `int` | B | Kuvvet sonucu kesirli olabileceği için `double` döner. |

</details>

### Ö3. `do…while`
- `do { gövde } while (koşul);` koşulu **gövdeden sonra** sınar; bu yüzden gövde **en az bir kez** çalışır. Sondaki `;` zorunludur.

```cpp
int secim{0};
do {
    std::cout << "1-3 arasi secim: ";
    std::cin >> secim;
} while (secim < 1 || secim > 3);   // geçerli değer gelene kadar tekrar sor
```

- Kullanıcıdan geçerli bir değer isteme, menü gösterme gibi "önce yap, sonra kontrol et" işlerinde doğal seçimdir.
- `while` ile farkı: `int i{10}; do { --i; } while (i > 10);` gövdeyi bir kez çalıştırır (`i` 9 olur); aynı koşullu `while` hiç çalışmaz.

<details>
<summary>Ö3 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K3.1 | `int i{10}; do { --i; } while (i > 10);` sonrası `i`? | A) 10<br>B) 9<br>C) 0<br>D) Sonsuz döngü | B | Gövde koşuldan önce bir kez çalışır; sonra koşul yanlış olur. |
| K3.2 | `int n{1}; do { n *= 3; } while (n < 50);` sonrası `n`? | A) 27<br>B) 81<br>C) 50<br>D) 243 | B | 3, 9, 27, 81: 81 olunca koşul yanlış olur. |
| K3.3 | `do…while` için hangisi doğrudur? | A) Gövde hiç çalışmayabilir<br>B) Koşul gövdeden önce sınanır<br>C) Gövde en az bir kez çalışır ve sonda `;` gerekir<br>D) Yalnızca sayaçla kullanılır | C | Koşul sonda olduğu için ilk tur koşulsuz çalışır. |

</details>

### Ö4. `switch` ile çok yollu seçim
- `switch`, bir **tam sayı** veya **karakter** ifadesinin değerine göre dallanır:

```cpp
switch (notu / 10) {
    case 10:          // 100 için; break yok, aşağı düşer
    case 9:
        ++aSayisi;
        break;
    case 8:
        ++bSayisi;
        break;
    default:          // hiçbir case eşleşmezse
        ++digerSayisi;
        break;
}
```

- İfadenin değeri sırayla `case` etiketleriyle karşılaştırılır; eşleşen etiketten itibaren deyimler çalışır. **`break` yoksa** akış bir sonraki `case`'in deyimlerine **düşer** (fall through). Bu, `case 10:` ve `case 9:` gibi birden çok değeri aynı işe bağlamak için bilerek kullanılabilir; unutulursa hatadır.
- `default` isteğe bağlıdır ama eşleşmeyen değerleri yakalamak için yazılması önerilir.
- `case` etiketleri derleme anında bilinen **sabitler** olmalıdır (`case 'A':`, `case 3:`). Aralık (`case 90-100`), değişken veya `std::string` kullanılamaz; bunlar için `if…else` zinciri gerekir.
- **Girdi bitene kadar okuma**: `while (std::cin >> x)` koşulu okuma başarılı olduğu sürece doğrudur; girdi bittiğinde (dosya sonu, **EOF**) veya sayı olmayan bir değer geldiğinde yanlış olur. Klavyeden EOF, Linux/macOS'ta Ctrl+D, Windows'ta Ctrl+Z ve Enter ile girilir. Deitel aynı işi `std::cin.get()` ve `EOF` ile karakter karakter yapar.

<details>
<summary>Ö4 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K4.1 | `int x{2}; switch (x) { case 1: std::cout << "a"; case 2: std::cout << "b"; case 3: std::cout << "c"; break; default: std::cout << "d"; }` ne yazar? | A) `b`<br>B) `bc`<br>C) `bcd`<br>D) `abc` | B | `case 2`'den sonra `break` yok, akış `case 3`'e düşer ve oradaki `break`'te durur. |
| K4.2 | Hangisi geçerli bir `case` etiketidir? | A) `case x:` (`x` bir değişken)<br>B) `case 'A':`<br>C) `case 90-100:` aralık anlamında<br>D) `case "Ali":` | B | Etiketler tam sayı veya karakter sabiti olmalıdır. C derlenir ama -10 değerini temsil eder, aralık değildir. |
| K4.3 | `while (std::cin >> x)` döngüsü ne zaman biter? | A) `x` 0 olunca<br>B) Okuma başarısız olunca (girdi bitince veya sayı olmayan değer gelince)<br>C) Hiçbir zaman<br>D) `x` negatif olunca | B | Akış okuma başarılıysa doğru, başarısızsa yanlış değerlendirilir. |

</details>

### Ö5. `break` ve `continue`
- `break`, içinde bulunduğu **en içteki** döngüden veya `switch`'ten hemen çıkar.
- `continue`, döngü gövdesinin geri kalanını atlar ve **sonraki tura** geçer. `for`'da güncelleme yine yapılır; `while`'da güncelleme gövdedeyse ve `continue`'dan sonra kalıyorsa atlanır, sonsuz döngü oluşabilir.

```cpp
for (int i{1}; i <= 5; ++i) {
    if (i == 3) {
        continue;      // 3'ü atla
    }
    std::cout << i;    // 1245
}
```

- Tipik kullanım: geçersiz veriyi atlamak (`continue`), aranan şey bulununca aramayı bitirmek (`break`). Örneğin bir sayının asal olup olmadığı sınanırken ilk bölen bulunduğunda aramaya devam etmek gereksizdir.
- Ölçülü kullanın: Bazı programcılar `break`/`continue` yerine koşulu döngü başlığına taşımayı daha yapısal bulur. Okunurluğu artırıyorsa kullanın.

<details>
<summary>Ö5 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K5.1 | `for (int i{1}; i <= 5; ++i) { if (i == 3) { break; } std::cout << i; }` ne yazar? | A) `12`<br>B) `1245`<br>C) `123`<br>D) `12345` | A | `break` döngüden tamamen çıkar. |
| K5.2 | Aynı döngüde `break` yerine `continue` olsaydı ne yazardı? | A) `12`<br>B) `1245`<br>C) `345`<br>D) `12345` | B | `continue` yalnızca 3'ün turunu atlar. |
| K5.3 | İç içe iki döngüde içteki döngünün içinde `break` çalışırsa ne olur? | A) İki döngüden de çıkılır<br>B) Yalnızca içteki döngüden çıkılır<br>C) Program biter<br>D) Derleme hatası | B | `break` yalnızca en içteki döngüyü veya `switch`'i sonlandırır. |

</details>

### Ö6. Mantıksal operatörler
- `&&` (ve): iki koşul da doğruysa doğru. `||` (veya): en az biri doğruysa doğru. `!` (değil): koşulu tersine çevirir.

| `a` | `b` | `a && b` | `a \|\| b` | `!a` |
|---|---|---|---|---|
| yanlış | yanlış | yanlış | yanlış | doğru |
| yanlış | doğru | yanlış | doğru | doğru |
| doğru | yanlış | yanlış | doğru | yanlış |
| doğru | doğru | doğru | doğru | yanlış |

- **Kısa devre**: `&&`'nin sol tarafı yanlışsa veya `||`'nin sol tarafı doğruysa sağ taraf **hiç hesaplanmaz**. Bu yüzden `if (x != 0 && 10 / x > 1)` sıfıra bölme yapmaz. Sağ tarafa `++c` gibi yan etkili ifadeler koymak sürprizlere yol açar.
- Öncelik: `!` en yüksek, sonra karşılaştırmalar, sonra `&&`, en son `||`. Karışık koşullarda parantez kullanmak okunurluğu artırır.
- Ünite 3 ve 4'te iç içe `if` ile yazdığımız aralık kontrolü tek satıra iner: `if (notu >= 0 && notu <= 100)`. Matematikteki `0 <= notu <= 100` yazımı C++'ta **yanlış** çalışır.
- **De Morgan yasaları**: `!(a && b)` ≡ `!a || !b`, `!(a || b)` ≡ `!a && !b`. Örnek: `!(notu >= 0 && notu <= 100)` ≡ `notu < 0 || notu > 100`.
- **`=` ve `==` karışıklığı** (Deitel 5.10): `if (kod = 5)` derlenir, `kod`'a 5 atar ve sıfır olmayan değer doğru sayıldığı için koşul hep doğrudur. Bazı programcılar sabiti sola yazar (`5 == kod`); yanlışlıkla `=` yazılırsa derleme hatası alınır.

<details>
<summary>Ö6 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K6.1 | `int c{3}; bool q{c > 5 \|\| ++c > 3};` sonrası `q` ve `c`? | A) true, 3<br>B) true, 4<br>C) false, 4<br>D) false, 3 | B | Sol taraf yanlış olduğu için sağ taraf hesaplanır: `c` 4 olur ve `4 > 3` doğrudur. |
| K6.2 | `!(a > 5 && b < 3)` hangisine eşittir? | A) `a <= 5 \|\| b >= 3`<br>B) `a <= 5 && b >= 3`<br>C) `a < 5 \|\| b > 3`<br>D) `a > 5 \|\| b < 3` | A | De Morgan: `&&` `\|\|` olur ve her koşul tersine döner (`>` → `<=`, `<` → `>=`). |
| K6.3 | `int y{7};` için `y == 1 \|\| 2` ifadesinin değeri? | A) yanlış<br>B) doğru<br>C) Derleme hatası<br>D) 7 | B | `(y == 1) \|\| 2` olarak değerlendirilir; `2` sıfır olmadığı için doğrudur. Doğrusu `y == 1 \|\| y == 2`. |

</details>

### Ö7. Yapısal programlama ve önceki ünitelerle bağlantı
- Artık C++'ın tüm kontrol yapılarını biliyoruz: **seçim** için `if`, `if…else`, `switch`; **tekrar** için `while`, `do…while`, `for`. Hepsinin tek girişi ve tek çıkışı vardır, üst üste ve iç içe yerleştirilir (Ünite 4, Ö1). Her `for` bir `while` ile, her `switch` bir `if…else` zinciriyle yazılabilir; hangisinin seçileceği okunurluğa bağlıdır.

| Durum | Uygun yapı |
|---|---|
| Tekrar sayısı biliniyor | `for` |
| Girişe/koşula bağlı, sıfır kez de olabilir | `while` |
| En az bir kez çalışmalı (menü, girdi doğrulama) | `do…while` |
| Tek değişkenin sabit değerlerine göre dallanma | `switch` |
| Aralıklar, karmaşık koşullar | `if…else` zinciri |

- Ünite 4'teki gözcü döngüsü `&&` ile daha güvenli olur: `while (std::cin >> x && x != -1)` hem okuma hatasında hem gözcüde biter.
- Ünite 3'teki `Hesap::cek` koşulu tek satır olur: `if (miktar > 0 && miktar <= bakiye)`.

<details>
<summary>Ö7 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K7.1 | Kullanıcıya bir menü gösterip seçim alan ve geçersiz seçimde menüyü tekrar gösteren döngü için en uygun yapı? | A) `for`<br>B) `do…while`<br>C) `switch`<br>D) `if` | B | Menü en az bir kez gösterilmelidir. |
| K7.2 | Ünite 4'teki "not 0'dan küçük veya 100'den büyükse geçersiz" kontrolünün tek satırlık doğru yazımı? | A) `if (notu < 0 \|\| notu > 100)`<br>B) `if (notu < 0 && notu > 100)`<br>C) `if (0 > notu > 100)`<br>D) `if (notu < 0, notu > 100)` | A | Bir not aynı anda iki koşulu sağlayamaz, bu yüzden `&&` hiç doğru olmaz. |
| K7.3 | Her `for` döngüsü için hangisi doğrudur? | A) `while` ile yazılamaz<br>B) Eşdeğer bir `while` ile yazılabilir<br>C) Yalnızca `do…while` ile yazılabilir<br>D) `switch` ile yazılabilir | B | Başlatma döngüden önce, güncelleme gövdenin sonunda yer alır. |

</details>

### Ö8. Akılda tutulacak 10 nokta
1. Sayısı bilinen tekrar için `for`; başlık değişkeni döngüden sonra yoktur.
2. `for (…);` ve `while (…);` boş gövde oluşturur.
3. Kontrol değişkeni olarak `double` kullanmayın.
4. `setw` yalnızca sonraki çıktıyı etkiler; `fixed` ve `setprecision` kalıcıdır.
5. `do…while` en az bir kez çalışır; sonundaki `;` zorunludur.
6. `switch`'te her `case` sonuna `break`; `default`'u unutmayın.
7. `case` etiketleri sabittir; aralık ve string için `if…else` kullanın.
8. `break` en içteki döngüden çıkar; `continue` sonraki tura geçer.
9. `&&` ve `||` kısa devre yapar; tehlikeli işlemi sağa koyun: `x != 0 && 10 / x > 1`.
10. `0 <= x <= 100` ve `x == 1 || 2` yanlış çalışır; her karşılaştırmayı ayrı yazın.

### Ö9. Terimler sözlüğü

| Türkçe | İngilizce (Deitel) | Kısa tanım |
|---|---|---|
| Kontrol değişkeni | Control variable | Döngüyü sayan değişken |
| Döngü devam koşulu | Loop-continuation condition | Doğru olduğu sürece döngünün sürdüğü koşul |
| Kapsam | Scope | Bir adın kullanılabildiği program bölgesi |
| Alan genişliği | Field width (`setw`) | Çıktının kapladığı en az karakter sayısı |
| Bileşik faiz | Compound interest | Faizin anaparaya eklenerek büyüdüğü hesap |
| Çok yollu seçim | Multiple selection (`switch`) | Bir değere göre birçok daldan birini seçme |
| Düşme | Fall through | `break` olmadan sonraki `case`'e geçme |
| Dosya sonu | End-of-file (EOF) | Girdinin bittiğini bildiren durum |
| Mantıksal operatör | Logical operator | `&&`, `\|\|`, `!` |
| Kısa devre değerlendirme | Short-circuit evaluation | Sonuç belli olunca kalan kısmın hesaplanmaması |
| Doğruluk tablosu | Truth table | Operatörün tüm giriş birleşimleri için sonucu |
| De Morgan yasaları | De Morgan's laws | Değil-ve / değil-veya dönüşümleri |
| Yapısal programlama | Structured programming | Tek giriş/tek çıkışlı yapılarla program yazma |

---

## Adım 2: Kısa Cevaplı Açık Uçlu Sorular (20 soru)

> Sorular LLM tarafından **tek tek** sorulur. Her cevabı 1–3 cümle veya kısa bir kod parçası olarak yazın. Bilmiyorsanız `pas` yazın. Yanlış, kısmen doğru veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.
> S18–S20 aralıklı tekrar soruları Ünite 3 ve 4'ten gelir.

| # | Soru | Bölüm | Tür |
|---|---|---|---|
| S1 | `for` başlığının üç bölümünü adlandırın ve hangisinin ne zaman çalıştığını yazın. | Ö1 | Hatırlama |
| S2 | `switch`'te `break` ve `default` ne işe yarar? | Ö4 | Hatırlama |
| S3 | `&&` ve `\|\|` için kısa devre değerlendirme ne demektir? | Ö6 | Hatırlama |
| S4 | `while` ile `do…while` arasındaki fark nedir? `do…while` ne zaman tercih edilir? | Ö3 | Anlama |
| S5 | `break` ile `continue` arasındaki fark nedir? Birer kullanım örneği verin. | Ö5 | Anlama |
| S6 | `switch` neden aralık (90–100) veya `std::string` ile çalışamaz? Bu durumda ne kullanılır? | Ö4 | Anlama |
| S7 | `if (x != 0 && 10 / x > 1)` koşulunda iki tarafın yeri değiştirilirse ne olabilir? | Ö6 | Anlama |
| S8 | `int t{0}; for (int i{5}; i > 0; i -= 2) { t += i; }` sonrası `t` kaçtır? Gövde kaç kez çalışır? | Ö1 | Kod izleme |
| S9 | `for (int i{1}; i <= 3; ++i) { for (int j{1}; j <= i; ++j) { std::cout << '*'; } std::cout << '\n'; }` kaç satır ve her satırda kaç yıldız yazar? | Ö2 | Kod izleme |
| S10 | `char h{'B'}; switch (h) { case 'A': std::cout << 4; case 'B': std::cout << 3; case 'C': std::cout << 2; break; default: std::cout << 0; }` ne yazar? | Ö4 | Kod izleme |
| S11 | `int s{0}; for (int i{1}; i <= 10; ++i) { if (i % 3 == 0) { continue; } s += i; }` sonrası `s`? | Ö5 | Kod izleme |
| S12 | `for (int i{0}; i < 5; ++i); { std::cout << "x"; }` kaç kez `x` yazar? Neden? | Ö1 | Hata bulma |
| S13 | `if (harf == 'a' \|\| 'e' \|\| 'i')` her zaman doğru çıkıyor. Neden? Düzeltin. | Ö6 | Hata bulma |
| S14 | Bu döngü neden bitmez? `int i{0}; while (i < 10) { if (i % 2 == 0) { continue; } ++i; }` | Ö5 | Hata bulma |
| S15 | 1'den 100'e kadar 3'e **veya** 5'e bölünen sayıların toplamını `for` ve `\|\|` ile hesaplayan kodu yazın. | Ö1, Ö6 | Uygulama |
| S16 | Kullanıcıdan `1–5` arasında bir sayı gelene kadar tekrar soran `do…while` döngüsünü yazın. | Ö3, Ö6 | Uygulama |
| S17 | Bir yılın artık yıl olup olmadığını tek bir koşulla belirleyen `if` yazın (4'e bölünüp 100'e bölünmeyen veya 400'e bölünen). | Ö6 | Uygulama |
| S18 | Ünite 4: Ortalama için neden `static_cast<double>(toplam) / adet` yazılır? | Ünite 4 | Aralıklı tekrar |
| S19 | Ünite 4: Gözcü kontrollü döngüde öncül okuma nedir, neden yapılır? | Ünite 4 | Aralıklı tekrar |
| S20 | Ünite 3: Veri üyelerini `private` yapmanın iki faydasını yazın. | Ünite 3 | Aralıklı tekrar |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Beklenen cevap | Tam puan için anahtar kavramlar | Kısmi puan (0,5) koşulu | Kabul edilen alternatifler |
|---|---|---|---|---|
| S1 | Başlatma (bir kez, başta), koşul (her turdan önce), güncelleme (her turdan sonra). | üç ad; zamanlama | Adlar doğru, zamanlama eksik | — |
| S2 | `break` `switch`'ten çıkar, sonraki `case`'e düşmeyi önler; `default` hiçbir `case` eşleşmezse çalışır. | ikisi | Biri | — |
| S3 | Sonuç sol taraftan belliyse (`&&`'de sol yanlış, `\|\|`'de sol doğru) sağ taraf hesaplanmaz. | sol taraf yeterli; sağ hesaplanmaz | Kısmen | — |
| S4 | `while` koşulu önce sınar, gövde hiç çalışmayabilir; `do…while` sonra sınar, en az bir kez çalışır. Menü, girdi doğrulama. | sınama zamanı; en az bir kez; örnek | Örnek yok | — |
| S5 | `break` döngüden çıkar (ör. aranan bulundu), `continue` turun kalanını atlar (ör. geçersiz veriyi atla). | iki fark; örnekler | Örnek eksik | — |
| S6 | `case` etiketleri tek bir tam sayı/karakter sabiti olmalı. Aralık ve string için `if…else` zinciri. | sabit tam sayı/karakter; if…else | Biri | `notu / 10` hilesi de kabul |
| S7 | `10 / x > 1 && x != 0` yazılırsa `x` 0 iken önce bölme yapılır: sıfıra bölme (çökme / tanımsız davranış). | sıra; sıfıra bölme | — | — |
| S8 | `t` 9 (5 + 3 + 1); 3 kez | iki değer | Biri | — |
| S9 | 3 satır; 1, 2, 3 yıldız | satır; yıldız sayıları | Biri | — |
| S10 | `32` | düşme | — | — |
| S11 | 37 (55 − 3 − 6 − 9) | — | — | — |
| S12 | Bir kez. `for` sonundaki `;` boş gövdedir; blok döngüden sonra bir kez çalışır. | `;` boş gövde; bir kez | Neden yok | — |
| S13 | `'e'` ve `'i'` sıfır olmayan değerler olduğu için doğru sayılır. `harf == 'a' \|\| harf == 'e' \|\| harf == 'i'`. | sıfır olmayan değer; düzeltme | Biri | `switch` ile çözüm |
| S14 | `i` 0 iken `continue` `++i`'yi atlar; `i` hiç artmaz. | `continue` güncellemeyi atlar | — | — |
| S15 | `int t{0}; for (int i{1}; i <= 100; ++i) { if (i % 3 == 0 \|\| i % 5 == 0) { t += i; } }` (sonuç 2418) | `for`; `\|\|`; toplam | Küçük sınır hatası | — |
| S16 | `int x{0}; do { std::cin >> x; } while (x < 1 \|\| x > 5);` | `do…while`; doğru koşul | Koşul ters | — |
| S17 | `if ((y % 4 == 0 && y % 100 != 0) \|\| y % 400 == 0)` | üç koşul; doğru birleşim | Parantez/400 eksik | Parantezsiz de doğru çalışır (`&&` önceliği), kabul |
| S18 | İki `int`'in bölümü tam sayıdır; bölmeden önce çevirince kesirli bölme yapılır. | tam sayı bölmesi; önce çevirme | Biri | — |
| S19 | İlk değeri döngüden önce, sonrakileri gövde sonunda okumak; gözcünün hesaba katılmaması için. | iki yer; gözcü | Biri | — |
| S20 | Veri yalnızca doğrulayan fonksiyonlarla değişir; iç yapı değişse de kullanan kod etkilenmez. | doğrulama; bilgi gizleme | Biri | — |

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
| Ö1 `for` | S1, S8, S12, S15 |
| Ö2 İç içe döngü, biçimlendirme | S9 |
| Ö3 `do…while` | S4, S16 |
| Ö4 `switch`, EOF | S2, S6, S10 |
| Ö5 `break`, `continue` | S5, S11, S14 |
| Ö6 Mantıksal operatörler | S3, S7, S13, S15, S16, S17 |
| Ö7 Önceki üniteler | S18, S19, S20 |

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
| Ö-S1 | `switch (h) { case 'A': ++a; case 'B': ++b; break; }` | H5 |
| Ö-S2 | `if (yas >= 13 && <= 19)` | H8 |
| Ö-S3 | `if (0 <= notu <= 100)` | H8 |
| Ö-S4 | `do { std::cin >> x; } while (x < 0)` | H4 |
| Ö-S5 | `for (int i{0}; i < 10; ++i) { … }`<br>`std::cout << i;` | H3 |

### 4.2 Hata tablosu

| # | Hata | Hatalı kod | Doğru kod | Neden olur? | Belirti | Kaynak |
|---|---|---|---|---|---|---|
| H1 | `for` başlığından sonra `;` | `for (int i{0}; i < 5; ++i);` | `for (…) { … }` | Deyim sonu alışkanlığı | Gövde yalnızca bir kez, döngüden sonra çalışır | 5.3 |
| H2 | Başlıkta virgül/nokta-virgül karışıklığı veya bir fazla/eksik tur | `for (int i{1}; i < 10; ++i)` (10 dahil isteniyor) | `i <= 10` | Sınırı düşünmemek | Bir eksik/fazla tur | 5.3 |
| H3 | Başlık değişkenini döngüden sonra kullanmak | `for (int i{0}; …) {}` sonra `i` | Değişkeni döngüden önce tanımlamak | Kapsamı bilmemek | Derleme: "not declared in this scope" | 5.3 |
| H4 | `do…while` sonunda `;` unutmak | `} while (x < 0)` | `} while (x < 0);` | `while` ile karıştırmak | Derleme hatası | 5.6 |
| H5 | `switch`'te `break` unutmak | `case 'A': ++a; case 'B': ++b;` | Her `case` sonunda `break;` | Düşmeyi bilmemek | Mantık: birden çok sayaç artar | 5.7 |
| H6 | `case`'te aralık veya değişken kullanmak | `case 90-100:` | `if (n >= 90 && n <= 100)` veya `case 10: case 9:` | `switch`'i `if` gibi düşünmek | Derleme hatası veya yanlış eşleşme | 5.7 |
| H7 | `default`'u yazmamak | Beklenmeyen değerler sessizce kaybolur | `default:` ile ele almak | "Her değer bir `case`'e uyar" varsayımı | Mantık: eksik sayım | 5.7 |
| H8 | Matematik yazımıyla aralık kontrolü | `0 <= x <= 100` veya `x >= 13 && <= 19` | `x >= 0 && x <= 100` | Matematik alışkanlığı | Hep doğru / derleme hatası | 5.9 |
| H9 | `x == 1 \|\| 2` biçiminde karşılaştırma | `if (h == 'a' \|\| 'e')` | `h == 'a' \|\| h == 'e'` | Konuşma dilinden aktarım | Koşul hep doğru | 5.9 |
| H10 | Kısa devre sırasını ters kurmak | `10 / x > 1 && x != 0` | `x != 0 && 10 / x > 1` | Sıranın önemini bilmemek | Sıfıra bölme | 5.9 |
| H11 | `&&` ile `\|\|`'yi karıştırmak | `if (x < 0 && x > 100)` (geçersizlik) | `x < 0 \|\| x > 100` | De Morgan'ı uygulamamak | Koşul hiç doğru olmaz | 5.9 |
| H12 | `while` içinde `continue` ile güncellemeyi atlamak | `while (i < 10) { if (…) continue; ++i; }` | Güncellemeyi `continue`'dan önce yapmak veya `for` kullanmak | `continue`'nun etkisini bilmemek | Sonsuz döngü | 5.8 |
| H13 | Kontrol değişkeni olarak `double` | `for (double d{0}; d != 1.0; d += 0.1)` | `int` sayaç, `d = i / 10.0` | Yaklaşık temsili bilmemek | Döngü hiç bitmeyebilir | 5.4 |
| H14 | `setw`'nin kalıcı olduğunu sanmak | `std::cout << std::setw(5) << a << b;` (`b` için de genişlik bekleniyor) | Her değerden önce `setw` | Yapışkan/yapışkan değil farkı | Hizalama bozulur | 5.5 |
| H15 | `if (x = 5)` atama hatası | `if (kod = 5)` | `if (kod == 5)` veya `if (5 == kod)` | `=`/`==` karışıklığı | Koşul hep doğru, `kod` değişir | 5.10 |

### 4.3 Tekrar turu vurgu biçimi
Tekrar turunda öğrencinin hata yaptığı satırlar **⚠** ve kalın yazıyla işaretlenir, altına not eklenir:

> **Dikkat (H5):** `case 'A':` dalında `break` yok; `A` geldiğinde akış `case 'B'`'ye düşüyor. Kendine sor: "`A` girdisinde hangi satırlar çalışıyor?"

---

## Adım 5: Hata Odaklı Sorular (20 soru)

> Sorular tek tek sorulur. Çoktan seçmelilerde tek harf, diğerlerinde 1–3 cümle yazın. Bilmiyorsanız `pas` yazın. Yanlış veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.

| # | Tür | Soru | Ölçülen hata |
|---|---|---|---|
| Q1 | Çoktan seçmeli | `int t{0}; for (int i{0}; i < 4; ++i); { t += 1; }` sonrası `t`?<br>A) 4 B) 1 C) 0 D) Derleme hatası | H1 |
| Q2 | Çoktan seçmeli | "1'den 10'a kadar (10 dahil)" için hangisi doğru?<br>A) `for (int i{1}; i < 10; ++i)` B) `for (int i{0}; i <= 10; ++i)` C) `for (int i{1}; i <= 10; ++i)` D) `for (int i{1}; i <= 10; i + 1)` | H2 |
| Q3 | Çoktan seçmeli | Hangisi derlenmez?<br>A) `do { ++x; } while (x < 5);` B) `do { ++x; } while (x < 5)` C) `while (x < 5) { ++x; }` D) `for (; x < 5; ) { ++x; }` | H4 |
| Q4 | Çoktan seçmeli | `int a{0}, b{0}; char h{'A'}; switch (h) { case 'A': ++a; case 'B': ++b; break; }` sonrası?<br>A) `a` 1, `b` 0 B) `a` 1, `b` 1 C) `a` 0, `b` 1 D) Derleme hatası | H5 |
| Q5 | Çoktan seçmeli | `int x{150};` için `if (0 <= x <= 100)` koşulu?<br>A) Yanlış B) Doğru C) Derleme hatası D) Tanımsız | H8 |
| Q6 | Çoktan seçmeli | `char h{'z'};` için `if (h == 'a' \|\| 'e')` koşulu?<br>A) Yanlış B) Doğru C) Derleme hatası D) `h`'ye bağlı | H9 |
| Q7 | Çoktan seçmeli | `x` 0 olabilir. Hangisi güvenlidir?<br>A) `if (100 / x > 2 && x != 0)` B) `if (x != 0 && 100 / x > 2)` C) `if (100 / x > 2 \|\| x == 0)` D) Hiçbiri | H10 |
| Q8 | Çoktan seçmeli | "Not geçersizse" koşulu hangisidir?<br>A) `n < 0 && n > 100` B) `n < 0 \|\| n > 100` C) `!(n < 0 \|\| n > 100)` D) `n >= 0 && n <= 100` | H11 |
| Q9 | Çoktan seçmeli | `if (kod = 0) { std::cout << "Sifir"; }` (`kod` 0'dan farklıyken) ne olur?<br>A) `Sifir` yazar B) Hiçbir şey yazmaz ve `kod` 0 olur C) Derleme hatası D) `kod` değişmez | H15 |
| Q10 | Çoktan seçmeli | `std::cout << std::setw(4) << 7 << 8;` çıktısının toplam uzunluğu kaç karakterdir?<br>A) 8 B) 5 C) 4 D) 2 | H14 |
| Q11 | Hata bul | Neden derlenmiyor? Düzeltin.<br>`for (int i{0}; i < n; ++i) { if (a == i) { break; } }`<br>`std::cout << "Bulundu: " << i;` | H3 |
| Q12 | Hata bul | Bu döngü neden sonsuz? Düzeltin.<br>`int i{0}; while (i < 10) { if (i == 5) { continue; } std::cout << i; ++i; }` | H12 |
| Q13 | Hata bul | `switch (notu) { case 90-100: … }` neden niyet edildiği gibi çalışmaz? Doğru yaklaşımı yazın. | H6 |
| Q14 | Hata bul | `for (double d{0.0}; d != 1.0; d += 0.1)` neden tehlikelidir? Nasıl yazılmalıdır? | H13 |
| Q15 | Kod izleme | `int s{0}; for (int i{1}; i <= 4; ++i) { for (int j{i}; j <= 4; ++j) { ++s; } }` sonrası `s`? | H2 |
| Q16 | Kod izleme | `int n{0}; do { n += 2; } while (n % 3 != 0);` sonrası `n`? | H4 |
| Q17 | Kod izleme | Girdi `85 55 101 92` iken harf notu `switch`'i (`default` geçersizleri sayıyor, aralık kontrolü yok) olan bir programda 101 hangi dala düşer? Neden önce aralık kontrolü gerekir? | H7 |
| Q18 | Çoktan seçmeli (aralıklı tekrar) | Ünite 4: `int t{9}, n{4};` için hangisi 2.25 verir?<br>A) `t / n` B) `static_cast<double>(t / n)` C) `static_cast<double>(t) / n` D) `double(t / n)` | Ünite 4 |
| Q19 | Çoktan seçmeli (aralıklı tekrar) | Ünite 4: `if (a > 0) if (b > 0) X; else Y;` için `else` hangi `if`'e aittir?<br>A) Dıştaki B) İçteki C) İkisine D) Derleme hatası | Ünite 4 |
| Q20 | Açık uçlu (aralıklı tekrar) | Ünite 3: `const` bir nesne üzerinde hangi üye fonksiyonlar çağrılabilir? | Ünite 3 |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Doğru cevap | Anahtar kavramlar (açık uçlu) | Kısmi puan koşulu | Çeldiricilerin dayandığı yanılgı |
|---|---|---|---|---|
| Q1 | B | — | — | A: `;`'yi fark etmemek |
| Q2 | C | — | — | A: `<` ile 10'u dışarıda bırakmak; D: güncellemenin değer atamadığını fark etmemek |
| Q3 | B | — | — | — |
| Q4 | B | — | — | A: düşmeyi bilmemek |
| Q5 | B | — | — | A: matematik yazımının çalıştığını sanmak |
| Q6 | B | — | — | A: `'e'`'nin `h` ile karşılaştırıldığını sanmak |
| Q7 | B | — | — | A: sırayı önemsiz sanmak |
| Q8 | B | — | — | A: `&&`/`\|\|` karışıklığı |
| Q9 | B | — | — | A: atamayı karşılaştırma sanmak |
| Q10 | B (`setw` yalnızca 7'ye uygulanır: 3 boşluk + 7 + 8) | — | — | A: `setw`'yi kalıcı sanmak |
| Q11 | `i` yalnızca `for` içinde tanımlı. `int i{0};` döngüden önce tanımlanıp başlıkta `for (; i < n; ++i)` kullanılmalı. | kapsam; düzeltme | Biri | — |
| Q12 | `i` 5 olunca `continue` `++i`'yi atlar. `for` kullanmak veya `++i`'yi `continue`'dan önce yapmak. | güncellemenin atlanması; düzeltme | Biri | — |
| Q13 | `90-100` −10 sabitidir, aralık değildir. `if (notu >= 90 && notu <= 100)` veya `switch (notu / 10)` ile `case 10: case 9:`. | sabit ifade; doğru yöntem | Biri | — |
| Q14 | 0.1 tam temsil edilemez; `d` hiçbir zaman tam 1.0 olmayabilir, döngü bitmeyebilir. `for (int i{0}; i < 10; ++i) { double d{i / 10.0}; }` | yaklaşık temsil; int sayaç | Biri | `d < 1.0` koşulu kısmen kabul |
| Q15 | 10 (4 + 3 + 2 + 1) | — | — | — |
| Q16 | 6 | — | — | — |
| Q17 | `101 / 10` 10'dur; `case 10` varsa A sayılır. Önce `notu < 0 \|\| notu > 100` ile ayıklanmalı. | yanlış dala düşme; aralık kontrolü | Biri | — |
| Q18 | C | — | — | B, D: çevirmeyi bölmeden sonra yapmak |
| Q19 | B | — | — | A: girintiye güvenmek |
| Q20 | Yalnızca `const` işaretli üye fonksiyonlar. | const fonksiyon | — | — |

</details>

### 5.1 Soru → hata eşlemesi

| Hata | Ölçen sorular |
|---|---|
| H1 | Q1 |
| H2 | Q2, Q15 |
| H3 | Q11 |
| H4 | Q3, Q16 |
| H5 | Q4 |
| H6 | Q13 |
| H7 | Q17 |
| H8 | Q5 |
| H9 | Q6 |
| H10 | Q7 |
| H11 | Q8 |
| H12 | Q12 |
| H13 | Q14 |
| H14 | Q10 |
| H15 | Q9 |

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
| `while (std::cin >> x)` | `while (in >> x)` |

- Fonksiyon adını ve parametreleri değiştirmeyin. Testler `in` akışına girdiyi verir, `out` akışındaki metni beklenen çıktıyla karşılaştırır.
- Çıktı metni boşluklarına ve satır sonlarına kadar tabloda gösterildiği gibi olmalıdır. Çıktılar Türkçe karakter içermez.
- Fonksiyonun ortasında işi bitirmek için `return;` kullanabilirsiniz (ör. geçersiz girdide).

**LLM'e teslim:** Testleri GitHub Codespaces'te çalıştırın, sonra `solutionN.hpp` içeriğini ve test çıktısının tamamını LLM'e yapıştırın. LLM kodu çalıştıramaz; sizin yapıştırdığınız çıktıya göre değerlendirir.

**Testler:** Her görevde iki grup test vardır: *Temel* (problemdeki örnekler) ve *Sınır durumları*. İkisi de aynı dosyadadır ve birlikte çalışır.

**Derleme ve test (N = 6, 7, 8):** Codespaces'te görevin dosyası açıkken **Ctrl+Shift+B** (Mac: Cmd+Shift+B), durum çubuğundaki **Test N** düğmesi ya da terminalde:

```bash
calistir N                  # Codespaces terminali (unite05/ klasörü içindeyken bu ünite test edilir)
bash calistir.sh N          # unite05/kod/ klasöründe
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
| Ünite konularının doğru kullanımı | 10 | Uygun döngü türü (`for` sayaç, `while` girişe bağlı), `switch` + `break` + `default`, `&&` / `||` ile sade koşullar, gerektiğinde `break` / `continue` | Çoğunlukla doğru | Belirgin yanlış kullanım | Konu uygulanmamış |
| Verimlilik | 5 | Gereksiz hesap veya kopya yok | Küçük tekrar | Belirgin tekrar | — |
| Kodu açıklama ve değişiklik | 10 | Açıklama net, sorular ve küçük değişiklik doğru | Küçük eksik | Yüzeysel | Açıklayamıyor |

---

### Adım 6: Çarpım Tablosu (Kolay)

#### Problem
`carpimTablosu` fonksiyonu bir tam sayı `n` okur ve `n × n` çarpım tablosunu yazar.

- `n` `1–12` aralığında değilse yalnızca `Gecersiz boyut` yazar.
- Her satırda `n` değer vardır; **her değer `std::setw(4)` ile 4 karakter genişlikte, sağa hizalı** yazılır. Satır sonunda yalnızca satır sonu karakteri vardır (fazladan boşluk yok).
- Satır `i`, sütun `j` hücresinde `i * j` yazar.

#### Örnekler

| Girdi | Çıktı (boşluklar `·` ile gösterildi) |
|---|---|
| `3` | `···1···2···3`<br>`···2···4···6`<br>`···3···6···9` |
| `1` | `···1` |
| `13` | `Gecersiz boyut` |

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
void carpimTablosu(std::istream& in, std::ostream& out) {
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
    carpimTablosu(in, out);
    return out.str();
}

TEST_SUITE("Adim 6 - Temel: Carpim tablosu") {
    TEST_CASE("n = 3") {
        CHECK(calistir6("3") ==
              "   1   2   3\n"
              "   2   4   6\n"
              "   3   6   9\n");
    }
    TEST_CASE("n = 1") {
        CHECK(calistir6("1") == "   1\n");
    }
    TEST_CASE("n = 4 son satir") {
        const std::string c{calistir6("4")};
        CHECK(c.substr(c.size() - 17) == "   4   8  12  16\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: n = 12, 12 satir ve son deger 144") {
        const std::string c{calistir6("12")};
        CHECK(c.size() == 12u * (12u * 4u + 1u));
        CHECK(c.substr(c.size() - 5) == " 144\n");
    }
    TEST_CASE("Sinir: n = 0") {
        CHECK(calistir6("0") == "Gecersiz boyut\n");
    }
    TEST_CASE("Sinir: n = 13") {
        CHECK(calistir6("13") == "Gecersiz boyut\n");
    }
    TEST_CASE("Sinir: negatif n") {
        CHECK(calistir6("-5") == "Gecersiz boyut\n");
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

void carpimTablosu(std::istream& in, std::ostream& out) {
    int n{0};
    in >> n;
    if (n < 1 || n > 12) {
        out << "Gecersiz boyut\n";
        return;
    }
    for (int satir{1}; satir <= n; ++satir) {
        for (int sutun{1}; sutun <= n; ++sutun) {
            out << std::setw(4) << satir * sutun;
        }
        out << '\n';
    }
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "İç döngü toplam kaç kez çalışıyor? Satır sonunu neden iç döngünün dışında yazdın?" ve "Geçersiz `n` kontrolünü tek koşulla nasıl yazdın?"
2. Değişiklik: Yalnızca **köşegen ve altındaki** hücreleri yazdır (üçgen tablo: 1. satırda 1, 2. satırda 2 değer…). Hangi döngünün sınırını değiştirdin?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Döngü türü | `while` + elle sayaç | `for` | Sayaç tek satırda, kapsamı dar |
| Koşul | İç içe iki `if` | `if (n < 1 \|\| n > 12)` | Tek, okunur koşul |
| Genişlik | Elle boşluk hesaplamak (`if (x < 10) out << "   "`) | `std::setw(4)` | Her genişlikte doğru |
| Sihirli sayılar | `12`, `4` dağınık | `const int enBuyuk{12}; const int genislik{4};` | Değiştirmesi kolay |
| Erken dönüş | Tüm tabloyu `else` içine almak | Geçersizde `return;` | Girinti azalır |

</details>

---

### Adım 7: Harf Notu Sayımı (Orta)

#### Problem
`harfNotlari` fonksiyonu girdi **bitene kadar** tam sayı notlar okur ve harf notlarını sayar.

- `0–100` dışındaki notlar **geçersizdir**: sayılır ve atlanır (`continue`).
- Harf notları: `90–100` A, `80–89` B, `70–79` C, `60–69` D, `0–59` F. Bunu `switch (notu / 10)` ile yapın.
- Çıktı, her zaman şu 7 satırdır: `A: …`, `B: …`, `C: …`, `D: …`, `F: …`, `Gecersiz: …`, `En cok: …`.
- `En cok` en çok görülen harftir. Eşitlikte alfabede **önce gelen** seçilir. Hiç geçerli not yoksa `En cok: yok` yazılır.

#### Örnekler

| Girdi | Çıktı |
|---|---|
| `95 82 71 64 30 88` | `A: 1`<br>`B: 2`<br>`C: 1`<br>`D: 1`<br>`F: 1`<br>`Gecersiz: 0`<br>`En cok: B` |
| `-1 75 101 250 79` | `A: 0` … `C: 2` … `Gecersiz: 3`<br>`En cok: C` |
| (boş girdi) | Tüm sayılar 0<br>`En cok: yok` |

#### Arayüz (`kod/solution7.hpp`)

```cpp
#pragma once
#include <istream>
#include <ostream>

// Adım 7: Kodunuzu yalnızca bu fonksiyonun içine yazın.
//   std::cin  yerine  in
//   std::cout yerine  out
// Fonksiyon adı ve parametreler değiştirilemez.
void harfNotlari(std::istream& in, std::ostream& out) {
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
    harfNotlari(in, out);
    return out.str();
}

static std::string beklenen(int a, int b, int c, int d, int f, int g, const std::string& enCok) {
    std::ostringstream s;
    s << "A: " << a << "\nB: " << b << "\nC: " << c << "\nD: " << d << "\nF: " << f
      << "\nGecersiz: " << g << "\nEn cok: " << enCok << '\n';
    return s.str();
}

TEST_SUITE("Adim 7 - Temel: Harf notu sayimi") {
    TEST_CASE("Karisik notlar") {
        CHECK(calistir7("95 82 71 64 30 88") == beklenen(1, 2, 1, 1, 1, 0, "B"));
    }
    TEST_CASE("Satir satir girdi") {
        CHECK(calistir7("90\n91\n50\n") == beklenen(2, 0, 0, 0, 1, 0, "A"));
    }
    TEST_CASE("Gecersiz notlar atlanir") {
        CHECK(calistir7("-1 75 101 250 79") == beklenen(0, 0, 2, 0, 0, 3, "C"));
    }
    TEST_CASE("En cok F") {
        CHECK(calistir7("10 20 30 95") == beklenen(1, 0, 0, 0, 3, 0, "F"));
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: bos girdi") {
        CHECK(calistir7("") == beklenen(0, 0, 0, 0, 0, 0, "yok"));
    }
    TEST_CASE("Sinir: yalnizca gecersiz") {
        CHECK(calistir7("-5 101") == beklenen(0, 0, 0, 0, 0, 2, "yok"));
    }
    TEST_CASE("Sinir: 100 bir A'dir") {
        CHECK(calistir7("100") == beklenen(1, 0, 0, 0, 0, 0, "A"));
    }
    TEST_CASE("Sinir: sinir degerleri 0 59 60 69 70 79 80 89 90") {
        CHECK(calistir7("0 59 60 69 70 79 80 89 90") == beklenen(1, 2, 2, 2, 2, 0, "B"));
    }
    TEST_CASE("Sinir: esitlikte alfabetik once gelen") {
        CHECK(calistir7("65 85 66 86") == beklenen(0, 2, 0, 2, 0, 0, "B"));
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <istream>
#include <ostream>

void harfNotlari(std::istream& in, std::ostream& out) {
    int a{0}, b{0}, c{0}, d{0}, f{0}, gecersiz{0};
    int notu{0};

    while (in >> notu) {                     // girdi bitene kadar
        if (notu < 0 || notu > 100) {
            ++gecersiz;
            continue;                        // bu notu atla, sonrakine geç
        }
        switch (notu / 10) {
            case 10:                         // 100
            case 9:
                ++a;
                break;
            case 8:
                ++b;
                break;
            case 7:
                ++c;
                break;
            case 6:
                ++d;
                break;
            default:                         // 0-59
                ++f;
                break;
        }
    }

    out << "A: " << a << '\n';
    out << "B: " << b << '\n';
    out << "C: " << c << '\n';
    out << "D: " << d << '\n';
    out << "F: " << f << '\n';
    out << "Gecersiz: " << gecersiz << '\n';

    // En çok görülen harf; eşitlikte alfabetik olarak önce gelen.
    char enCok{'A'};
    int enCokSayi{a};
    if (b > enCokSayi) { enCok = 'B'; enCokSayi = b; }
    if (c > enCokSayi) { enCok = 'C'; enCokSayi = c; }
    if (d > enCokSayi) { enCok = 'D'; enCokSayi = d; }
    if (f > enCokSayi) { enCok = 'F'; enCokSayi = f; }

    if (enCokSayi == 0) {
        out << "En cok: yok\n";
    } else {
        out << "En cok: " << enCok << '\n';
    }
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "100 notu hangi `case`'e düşüyor, bunu nasıl sağladın?" ve "Eşitlikte alfabede önce gelen harfin seçilmesini hangi karşılaştırma (`>` mi `>=` mi) sağlıyor?"
2. Değişiklik: Çıktının sonuna her harf için yıldız grafiği ekle (ör. `B: **`). Bunun için hangi döngüyü kullandın?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Aralık kontrolü | `switch`'in `default`'unda geçersizleri saymak | Önce `if (… \|\| …) { ++gecersiz; continue; }` | 101–109 `case 10`'a düşmez |
| `case` gruplama | `case 10:` ve `case 9:` içinde aynı kodu iki kez yazmak | Boş `case 10:` ile düşme | Tekrar yok |
| Okuma döngüsü | Gözcü değer istemek | `while (in >> notu)` | Girdi sonuna kadar okur |
| En çok | İç içe karmaşık karşılaştırmalar | Sırayla `if (x > enCokSayi)` güncelleme | Eşitlik kuralı `>` ile doğal olarak sağlanır |
| Sayaçlar | 5 ayrı değişken | Ünite 7'de `std::array<int, 5>` | Döngüyle yazdırılır |

</details>

---

### Adım 8: Asal ve Mükemmel Sayılar (Zor, isteğe bağlı)

#### Problem
`asalAnalizi` fonksiyonu iki tam sayı `alt` ve `ust` okur ve `[alt, ust]` aralığını (iki uç dahil) inceler.

- `alt < 1` veya `ust < alt` veya `ust > 100000` ise yalnızca `Gecersiz aralik` yazar.
- Aksi hâlde 4 satır yazar:
  1. `Asallar:` ve ardından aralıktaki asal sayılar, her birinin önünde bir boşlukla. Asal yoksa `Asallar: yok`.
  2. `Asal sayisi: <k>`
  3. `Ikiz asal cifti: <m>`: aralıktaki farkı 2 olan **ardışık** asal çiftlerinin sayısı (ör. 3–5, 5–7, 11–13). Çiftin iki üyesi de aralıkta olmalıdır.
  4. `Mukemmel:` ve ardından aralıktaki mükemmel sayılar (kendisi hariç bölenlerinin toplamı kendisine eşit olan sayılar: 6 = 1 + 2 + 3). Yoksa `Mukemmel: yok`.
- `1–100000` aralığı birkaç saniyeden kısa sürede bitmelidir: bölenleri yalnızca `bolen * bolen <= n` olana kadar arayın ve ilk bölen bulununca `break` ile çıkın.

#### Örnekler

| Girdi | Çıktı |
|---|---|
| `1 10` | `Asallar: 2 3 5 7`<br>`Asal sayisi: 4`<br>`Ikiz asal cifti: 2`<br>`Mukemmel: 6` |
| `20 30` | `Asallar: 23 29`<br>`Asal sayisi: 2`<br>`Ikiz asal cifti: 0`<br>`Mukemmel: 28` |
| `24 26` | `Asallar: yok`<br>`Asal sayisi: 0`<br>`Ikiz asal cifti: 0`<br>`Mukemmel: yok` |
| `10 5` | `Gecersiz aralik` |

> İpucu: Bir sayının bölenleri çiftler hâlinde gelir: `bolen` bir bölense `n / bolen` de bölendir. Mükemmel sayı toplamında, tam karelerde aynı böleni iki kez eklememeye dikkat edin.

#### Arayüz (`kod/solution8.hpp`)

```cpp
#pragma once
#include <istream>
#include <ostream>

// Adım 8: Kodunuzu yalnızca bu fonksiyonun içine yazın.
//   std::cin  yerine  in
//   std::cout yerine  out
// Fonksiyon adı ve parametreler değiştirilemez.
void asalAnalizi(std::istream& in, std::ostream& out) {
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
    asalAnalizi(in, out);
    return out.str();
}

TEST_SUITE("Adim 8 - Temel: Asal ve mukemmel sayilar") {
    TEST_CASE("1-10") {
        CHECK(calistir8("1 10") ==
              "Asallar: 2 3 5 7\nAsal sayisi: 4\nIkiz asal cifti: 2\nMukemmel: 6\n");
    }
    TEST_CASE("20-30") {
        CHECK(calistir8("20 30") ==
              "Asallar: 23 29\nAsal sayisi: 2\nIkiz asal cifti: 0\nMukemmel: 28\n");
    }
    TEST_CASE("10-20") {
        CHECK(calistir8("10 20") ==
              "Asallar: 11 13 17 19\nAsal sayisi: 4\nIkiz asal cifti: 2\nMukemmel: yok\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: 1-1, hic asal yok") {
        CHECK(calistir8("1 1") ==
              "Asallar: yok\nAsal sayisi: 0\nIkiz asal cifti: 0\nMukemmel: yok\n");
    }
    TEST_CASE("Sinir: tek sayilik aralik, asal") {
        CHECK(calistir8("2 2") ==
              "Asallar: 2\nAsal sayisi: 1\nIkiz asal cifti: 0\nMukemmel: yok\n");
    }
    TEST_CASE("Sinir: tam kare sayilar asal degildir (24-26)") {
        CHECK(calistir8("24 26") ==
              "Asallar: yok\nAsal sayisi: 0\nIkiz asal cifti: 0\nMukemmel: yok\n");
    }
    TEST_CASE("Sinir: 3 ve 2 arasi fark 1; (2,3) ikiz degildir") {
        CHECK(calistir8("2 3") ==
              "Asallar: 2 3\nAsal sayisi: 2\nIkiz asal cifti: 0\nMukemmel: yok\n");
    }
    TEST_CASE("Sinir: gecersiz araliklar") {
        CHECK(calistir8("0 10") == "Gecersiz aralik\n");
        CHECK(calistir8("10 5") == "Gecersiz aralik\n");
        CHECK(calistir8("1 100001") == "Gecersiz aralik\n");
    }
    TEST_CASE("Sinir: genis aralik 1-100000") {
        const std::string c{calistir8("1 100000")};
        CHECK(c.find("Asal sayisi: 9592\n") != std::string::npos);
        CHECK(c.find("Ikiz asal cifti: 1224\n") != std::string::npos);
        CHECK(c.substr(c.find("Mukemmel:")) == "Mukemmel: 6 28 496 8128\n");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <istream>
#include <ostream>

void asalAnalizi(std::istream& in, std::ostream& out) {
    int alt{0}, ust{0};
    in >> alt >> ust;
    if (alt < 1 || ust < alt || ust > 100000) {
        out << "Gecersiz aralik\n";
        return;
    }

    // 1) Asallar ve ikiz asallar
    int asalSayisi{0};
    int oncekiAsal{0};                       // 0: henüz asal yok
    int ikizSayisi{0};
    out << "Asallar:";
    for (int n{alt}; n <= ust; ++n) {
        if (n < 2) {
            continue;                        // 1 asal değildir
        }
        bool asal{true};
        for (int bolen{2}; bolen * bolen <= n; ++bolen) {
            if (n % bolen == 0) {
                asal = false;
                break;                       // bir bölen yeterli
            }
        }
        if (!asal) {
            continue;
        }
        out << ' ' << n;
        ++asalSayisi;
        if (oncekiAsal != 0 && n - oncekiAsal == 2) {
            ++ikizSayisi;
        }
        oncekiAsal = n;
    }
    if (asalSayisi == 0) {
        out << " yok";
    }
    out << '\n';
    out << "Asal sayisi: " << asalSayisi << '\n';
    out << "Ikiz asal cifti: " << ikizSayisi << '\n';

    // 2) Mükemmel sayılar: kendisi hariç bölenlerinin toplamı kendisine eşit
    int mukemmelSayisi{0};
    out << "Mukemmel:";
    for (int n{alt}; n <= ust; ++n) {
        if (n < 2) {
            continue;
        }
        int toplam{1};                       // 1 her sayının bölenidir
        for (int bolen{2}; bolen * bolen <= n; ++bolen) {
            if (n % bolen == 0) {
                toplam += bolen;
                const int es{n / bolen};
                if (es != bolen) {
                    toplam += es;
                }
            }
        }
        if (toplam == n) {
            out << ' ' << n;
            ++mukemmelSayisi;
        }
    }
    if (mukemmelSayisi == 0) {
        out << " yok";
    }
    out << '\n';
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Bölen aramasını neden `bolen * bolen <= n` ile sınırladın? 25 için hangi bölenler denendi?" ve "İkiz asalları sayarken bir önceki asalı nasıl hatırladın?"
2. Değişiklik: Aralıktaki en büyük **asal boşluğunu** (ardışık iki asal arasındaki en büyük fark) yazan bir satır ekle: `En buyuk bosluk: <fark>`.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Bölen sınırı | `bolen < n` | `bolen * bolen <= n` | 100000'e kadar yaklaşık 300 kat hızlı |
| Erken çıkış | Tüm bölenleri saymak | İlk bölende `break` | Gereksiz iş yok |
| Asallık bayrağı | Bölen sayacı ile `sayac == 2` | `bool asal{true};` | Niyet açık |
| Tekrar eden kod | Asal kontrolünü iki yerde kopyalamak | Ünite 6'da `bool asalMi(int n)` fonksiyonu | Tek yerde test edilir |
| `1` özel durumu | `1`'i asal saymak | `n < 2` için `continue` | Tanım gereği |

</details>

---

## Adım 9: Ünite Özeti ve Öz Değerlendirme

> LLM oturum sonunda öz değerlendirmeden sonra doldurur.

### 9.1 Performans tablosu

| Adım | Tur / teslim | İlk | Son | Durum |
|---|---|---|---|---|
| 2–3 Kısa cevaplı sorular | /3 | | | |
| 5 Hata odaklı sorular | /3 | | | |
| 6 Çarpım tablosu | /3 | /7 test | Rubrik /100 | |
| 7 Harf notu sayımı | /3 | /9 test | Rubrik /100 | |
| 8 Asal ve mükemmel sayılar (isteğe bağlı) | /3 | /9 test | Rubrik /100 | |

### 9.2 Ünitenin önemli noktaları
1. `for (başlatma; koşul; güncelleme)` sayaç kontrollü döngünün dört öğesini tek satırda toplar. Başlıkta tanımlanan değişken döngüden sonra kullanılamaz.
2. `do…while` koşulu sonda sınar; gövde en az bir kez çalışır. Sonundaki `;` zorunludur.
3. `switch`'te her `case` sonuna `break` yazılmazsa akış sonraki `case`'e düşer. `case` etiketleri tam sayı veya karakter sabitleridir.
4. `&&` ve `||` kısa devre yapar: sonuç sol taraftan belliyse sağ taraf hesaplanmaz. `x != 0 && 10 / x > 1` bu yüzden güvenlidir.
5. `x == 1 || 2` her zaman doğrudur; her karşılaştırma ayrı yazılır: `x == 1 || x == 2`.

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
- Sonraki ünitenin aralıklı tekrar soruları için aday kavramlar: `switch`'te unutulan `break` (H5), `for` sınırları ve `;` tuzağı (H1, H2), `x == 1 || 2` (H9), kısa devre ile güvenli koşul (H10), `do…while` sonu `;` (H4). Öğrencinin zayıf olduğu kavramlar önceliklidir.
- Ek alıştırma: Deitel Bölüm 5 alıştırmaları 5.10–5.20 (faktöriyel, yıldız desenleri, Pisagor üçlüleri, satış hesabı) ve 5.26–5.30 (De Morgan yasaları, elmas deseni). Numaralar 10. baskıya göredir.

---

## Gelişim Raporu (öğrencinin kendisi için)

> LLM ünite sonunda doldurur. Öğrenci kaydedip sonraki ünitede LLM'e verebilir.

| Alan | İçerik |
|---|---|
| Ünite / tarih | Ünite 5 / |
| Toplam süre | (hedef ≈ 3,6 saat) |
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
unite: 5
mevcut_adim: 1
adim1_kontrol_hatalari: {}   # ör. { O3: 2, O5: 1 }
adim2_turlar: []
adim2_destekli: false
adim5_turlar: []
adim5_destekli: false
vurgulanan_hatalar: []
pas_veya_yanlis: []        # tur sonundaki tekrarda da doğru yapılamayanlar
adim6: { teslim: 0, testler: "0/7", destekli: false, rubrik: null }
adim7: { teslim: 0, testler: "0/9", destekli: false, rubrik: null }
adim8: { teslim: 0, testler: "0/9", destekli: false, rubrik: null, atlandi: false }
ipucu_kullanimi: {}
aralikli_tekrara_aktarilacak: []
notlar: ""
```

