---
unite_no: 2
unite_basligi: "C++ Programlamaya Giriş: Girdi/Çıktı ve Operatörler"
kaynak: "Deitel & Deitel, C++ How to Program, 10. baskı (2017), Bölüm 2: Introduction to C++ Programming, Input/Output and Operators (2.1–2.8)"
cpp_standardi: "C++20"
onkosul_uniteler: [1]   # Bölüm 1: bilgisayarlara ve C++'a giriş (derleme süreci)
gecis_esigi: 80
soru_turu_tekrar_hakki: 2
kod_tekrar_hakki: 2
adim8_zorunlu: false
test_cercevesi: doctest 2.4.11
kullanim: "Bireysel çalışma, LLM eğitmen eşliğinde"
kod_klasoru: "kod/"
surum: 2.0
---

# Ünite 2: C++ Programlamaya Giriş: Girdi/Çıktı ve Operatörler

> **Kaynak:** Deitel, *C++ How to Program*, 10. baskı, Bölüm 2 (2.1–2.8). 11. baskıda (C++20) aynı konular "Intro to C++20 Programming" bölümünde işlenir.
> **Önkoşul:** Bölüm 1 (bir C++ programının düzenleme, önişleme, derleme, bağlama, yükleme ve çalıştırma aşamaları).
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
1. Yorum, `#include`, `main` ve ifadelerden oluşan basit bir C++ programını yazar, derler ve çalıştırır.
2. `std::cout` ve kaçış dizileriyle biçimli çıktı üretir, `std::cin` ile tam sayı okur.
3. Tam sayı aritmetiğini (özellikle `/` ve `%`) ve operatör önceliğini doğru uygular.
4. Eşitlik ve ilişkisel operatörlerle `if` kullanarak basit kararlar verir.

### 0.2 Süre planı

| Adım | İçerik | Hedef süre | Zorunlu mu? |
|---|---|---|---|
| 1 | Özet metni, bölüm bölüm + bölüm başına 3 kontrol sorusu | 40 dk | Evet |
| 2–3 | 20 kısa cevaplı soru + değerlendirme | 35 dk | Evet |
| 4 | Ön sınama + hata tablosu | 20 dk | Evet |
| 5 | 20 hata odaklı soru | 30 dk | Evet |
| 6 | Kolay: Dört işlem hesap makinesi | 30 dk | Evet |
| 7 | Orta: Beş basamaklı sayı analizi | 60 dk | Evet |
| 8 | Zor: İki zaman arasındaki fark | 90 dk | İsteğe bağlı |
| 9 | Özet ve öz değerlendirme | 15 dk | Evet |
| **Toplam** | | **≈ 3,9 saat** (Adım 8 hariç) | 2–3 ders oturumu |

### 0.3 Akış ve geçiş kuralları
Geçiş kuralları:

| Adım | Geçiş koşulu | Tur / deneme sınırı | Sınır aşılınca |
|---|---|---|---|
| 2–3 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 4 |
| 5 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 6 |
| 6–8 | Tüm testler (temel + sınır durumları) + kodu açıklama | İlk teslim + 2 tekrar | Rehberli düzeltme, "destekli tamamlandı" |

### 0.4 Bu üniteye özel kapsam notu
Bölüm 2'de karar yapısı olarak **yalnızca tek seçimli `if`** işlenir. `else`, `&&`, `||` ve `?:` sonraki bölümlerdedir. Kod görevleri bunlar olmadan çözülebilecek şekilde tasarlanmıştır. Öğrenci bunları biliyorsa kullanabilir, puan kırılmaz.

---

## Adım 1: Özet Metin

> Bölüm bölüm okunur. Her bölümden sonra `ilerle` yazın; LLM o bölümle ilgili 3 çoktan seçmeli soru sorar. 2 veya 3 hata yaparsanız bölümü yeniden okumanız önerilir. Bu sorular puanlanmaz.

### Ö1. İlk C++ programının parçaları

```cpp
// Ekrana bir satır yazan program.
#include <iostream>   // std::cout ve std::cin bildirimlerini içeri alır

int main() {
    std::cout << "Merhaba, C++!\n";
    return 0;         // 0: program başarıyla bitti
}
```

- **Yorumlar** derleyici tarafından yok sayılır. `//` satır sonuna kadar, `/* ... */` birden çok satır boyunca yorumdur. Yorumlar kodun *ne* yaptığını değil, *neden* öyle yaptığını anlatmalıdır.
- `#include <iostream>` bir **önişlemci yönergesidir**. Derlemeden önce işlenir ve `iostream` başlık dosyasının içeriğini programa ekler. Bu satır olmadan derleyici `std::cout` adını tanımaz. Yönergeler `;` ile bitmez.
- Her C++ programında tam olarak bir `main` fonksiyonu vardır ve program **`main`'den başlar**. `int` dönüş türü, programın işletim sistemine bir tam sayı döndürdüğünü belirtir. `main` içinde `return 0;` yazılmazsa derleyici 0 döndürüldüğünü varsayar.
- Süslü parantezler `{ }` fonksiyonun gövdesini (bloğunu) sınırlar. Gövdedeki her **ifade (statement)** `;` ile biter.
- `std::cout` standart çıktı akışıdır. `<<` **akış ekleme operatörü**, sağındaki değeri akışa gönderir. `std::` öneki, `cout`'un standart ad alanında (namespace) olduğunu söyler.

<details>
<summary>Ö1 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K1.1 | `#include <iostream>` satırı için hangisi doğrudur? | A) Program çalışırken işlenir<br>B) Derlemeden önce önişlemci tarafından işlenir<br>C) Sonuna `;` konmalıdır<br>D) Yalnızca `main` içine yazılabilir | B | Önişlemci yönergeleri derlemeden önce işlenir. A: çalışma zamanı ile karıştırma. C: yönergeler `;` ile bitmez. D: dosyanın başına, fonksiyonların dışına yazılır. |
| K1.2 | Hangisi derleyici tarafından yok sayılır? | A) `#include <iostream>`<br>B) `// toplamı hesapla`<br>C) `std::cout << "x";`<br>D) `return 0;` | B | `//` ile başlayan satır sonu yorumdur. Diğerleri programın parçasıdır. |
| K1.3 | `main` içinde `return 0;` yazılmazsa ne olur? | A) Derleme hatası<br>B) Program çöker<br>C) Derleyici 0 döndürüldüğünü varsayar<br>D) Program hiç bitmez | C | Standart, `main` için bu özel durumu tanımlar. Diğer fonksiyonlarda dönüş değeri gerekiyorsa `return` zorunludur. |

</details>

### Ö2. Çıktıyı biçimlendirme ve kaçış dizileri
Çift tırnak içindeki metin bir **dize sabitidir (string literal)**. Ters eğik çizgi (`\`) **kaçış karakteridir**: kendinden sonraki karakterle birlikte özel bir anlam taşır.

| Kaçış dizisi | Anlamı |
|---|---|
| `\n` | Yeni satır: imleç bir sonraki satırın başına geçer |
| `\t` | Yatay sekme |
| `\\` | Ters eğik çizginin kendisi |
| `\"` | Çift tırnağın kendisi |
| `\a` | Sesli uyarı |
| `\r` | İmleci aynı satırın başına götürür |

`<<` zincirlenebilir: `std::cout << "a = " << a << '\n';`. Tek bir ifade birden çok satıra bölünebilir, birden çok ifade de tek satıra yazılabilir. `std::endl` de satır sonu ekler, ama ayrıca çıktı tamponunu **boşaltır (flush)**. Bu yüzden sık kullanıldığında `'\n'`'den yavaştır.

<details>
<summary>Ö2 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K2.1 | Ekrana ters eğik çizginin kendisini (`\`) yazdırmak için dize içinde ne yazılır? | A) `\`<br>B) `\\`<br>C) `/\`<br>D) `\b` | B | `\` kaçış karakteridir; kendisini yazdırmak için iki kez yazılır. A: tek `\` sonraki karakterle birleşir. D: `\b` başka bir kaçış dizisidir. |
| K2.2 | `std::endl` için hangisi doğrudur? | A) Yalnızca bir boşluk ekler<br>B) Satır sonu ekler ve çıktı tamponunu boşaltır<br>C) Programı sonlandırır<br>D) Yalnızca `std::cin` ile kullanılır | B | `'\n'` yalnızca satır sonu ekler; `std::endl` ayrıca tamponu boşaltır (flush). Bu yüzden sık kullanımda daha yavaştır. |
| K2.3 | `int a{5};` olsun. Hangi satır derlenir ve `a = 5` yazdırır? | A) `std::cout << "a = " << a;`<br>B) `std::cout << "a = " a;`<br>C) `std::cout >> "a = " >> a;`<br>D) `std::cout << "a = " + << a;` | A | Her değerden önce `<<` gelir. B: `<<` eksik. C: `cout` ile `>>` kullanılmaz. D: `+ <<` geçersiz sözdizimi. |

</details>

### Ö3. Değişkenler, tanımlayıcılar ve girdi

```cpp
int sayi1{0};                 // tanımla ve 0 ile başlat
int sayi2{0};
std::cout << "Iki tam sayi girin: ";
std::cin >> sayi1 >> sayi2;   // klavyeden iki değer oku
int toplam{sayi1 + sayi2};
std::cout << "Toplam: " << toplam << '\n';
```

- **Değişken**, programın değer saklayabildiği adlandırılmış bir bellek konumudur. Kullanılmadan önce **türüyle birlikte tanımlanmalıdır**. `int` tam sayı tutar.
- **Tanımlayıcı (identifier)** kuralları: harf, rakam ve alt çizgiden oluşur; rakamla başlayamaz; boşluk içeremez; anahtar sözcük (`int`, `return` …) olamaz. C++ **büyük/küçük harfe duyarlıdır**: `toplam` ile `Toplam` farklı değişkenlerdir.
- `{}` ile başlatma (**liste başlatma**), değerin hedef türe sığmayacağı daraltıcı dönüşümlerde derleme hatası vererek hataları erken yakalar. Başlatılmamış bir yerel değişkenin değeri belirsizdir ve okunması **tanımsız davranıştır**.
- `std::cin` standart girdi akışıdır, `>>` **akıştan çıkarma operatörüdür**. Kullanıcı Enter'a bastığında değer okunur. Boşluk, sekme ve yeni satır değerleri ayırır.
- `using std::cout;` bildirimi yalnızca o adı `std::` öneki olmadan kullanmayı sağlar. `using namespace std;` ise tüm standart adları getirir ve büyük programlarda ad çakışmalarına yol açabilir.

<details>
<summary>Ö3 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K3.1 | Hangisi geçerli bir değişken adıdır? | A) `ilk sayi`<br>B) `3sayi`<br>C) `sayi_3`<br>D) `return` | C | Ad harf veya alt çizgiyle başlar, boşluk içermez, anahtar sözcük olamaz. A: boşluk var. B: rakamla başlıyor. D: anahtar sözcük. |
| K3.2 | `int x{3.7};` satırı için ne olur? | A) `x` 3 olur<br>B) `x` 4 olur<br>C) Derleme hatası: daraltıcı dönüşüm<br>D) `x` 3.7 olur | C | `{}` ile başlatma, değeri kaybettiren (daraltıcı) dönüşümleri engeller. `int x = 3.7;` yazılsaydı derlenir ve `x` 3 olurdu (A); bu yüzden `{}` daha güvenlidir. |
| K3.3 | Kullanıcı `12 7` yazıp Enter'a bastığında `std::cin >> a >> b;` sonrası ne olur? | A) `a = 12`, `b = 7`<br>B) `a = 127`<br>C) `a = 7`, `b = 12`<br>D) Yalnızca `a` okunur | A | Boşluk değerleri ayırır; değerler soldan sağa sırayla okunur. |

</details>

### Ö4. Bellek kavramları
Her değişkenin bir **adı**, **türü**, **değeri** ve bellekte bir **adresi** vardır. Bir konuma yeni değer yazmak (atama veya `std::cin >>`) eski değeri **yok eder** (yıkıcı yazma). Bir değeri okumak ise onu **değiştirmez** (yıkıcı olmayan okuma). `toplam = sayi1 + sayi2;` ifadesi `sayi1` ve `sayi2`'yi okur ama değiştirmez, yalnızca `toplam`'ın eski değeri silinir.

<details>
<summary>Ö4 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K4.1 | `int a{4}; int b{a}; a = 10;` sonrası `b` kaçtır? | A) 4<br>B) 10<br>C) 14<br>D) Belirsiz | A | `b`'ye `a`'nın o anki değerinin kopyası yazıldı. `a`'ya sonradan yazmak `b`'nin bellek konumunu etkilemez. |
| K4.2 | `toplam = x + y;` çalıştığında hangisinin değeri değişir? | A) Yalnızca `x`<br>B) Yalnızca `y`<br>C) Yalnızca `toplam`<br>D) Üçü de | C | `x` ve `y` yalnızca okunur (okuma yıkıcı değildir). `toplam`'ın eski değeri silinir (yıkıcı yazma). |
| K4.3 | Bir değişkenin dört özelliği hangisinde doğru verilmiştir? | A) Ad, tür, değer, adres<br>B) Yalnızca değer<br>C) Ad ve değer<br>D) Tür ve adres | A | Her değişkenin bir adı, türü, değeri ve bellekte bir adresi vardır. |

</details>

### Ö5. Aritmetik ve operatör önceliği

| Operatör | İşlem | Örnek | Sonuç |
|---|---|---|---|
| `+` `-` | Toplama, çıkarma | `7 - 10` | `-3` |
| `*` | Çarpma | `6 * 7` | `42` |
| `/` | Bölme | `7 / 2` | `3` (tam sayı bölmesi) |
| `%` | Kalan (modülüs) | `7 % 2` | `1` |

- İki tam sayı bölündüğünde **kesirli kısım atılır** (yuvarlama yapılmaz). C++11'den beri sonuç **sıfıra doğru** kesilir: `-7 / 2 == -3` ve `-7 % 2 == -1`. Her zaman `(a / b) * b + a % b == a` geçerlidir.
- `%` yalnızca tam sayılarla kullanılır. **Sıfıra bölme** veya sıfıra göre kalan almak tanımsız davranıştır (çoğu sistemde program çöker).
- **Öncelik:** önce parantezler, sonra `*` `/` `%`, en son `+` `-`. Aynı öncelikteki operatörler **soldan sağa** değerlendirilir. `a + b / 2` ile `(a + b) / 2` farklıdır. Şüphede kalınca parantez kullanmak hem doğruluğu hem okunabilirliği artırır.
- `int` sınırlıdır (genellikle yaklaşık ±2,1 milyar). İşaretli tam sayı **taşması** tanımsız davranıştır.
- Basamak ayırma kalıbı: `n % 10` son basamağı verir, `n / 10` son basamağı atar. `n / 100 % 10` yüzler basamağıdır.

<details>
<summary>Ö5 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K5.1 | `17 % 5` kaçtır? | A) 3<br>B) 2<br>C) 3.4<br>D) 12 | B | `17 = 3 × 5 + 2`; `%` kalanı verir. A: bölüm ile karıştırma. C: ondalıklı bölme ile karıştırma. |
| K5.2 | `int r{(2 + 4) * 3 / 2};` sonrası `r` kaçtır? | A) 9<br>B) 8<br>C) 11<br>D) 7 | A | Önce parantez: 6. Sonra soldan sağa `6 * 3 = 18`, `18 / 2 = 9`. B: parantezi yok saymak (`2 + 4 * 3 / 2 = 8`). |
| K5.3 | `-9 / 4` kaçtır? | A) −2<br>B) −3<br>C) −2.25<br>D) 2 | A | Tam sayı bölmesi kesirli kısmı atar ve sıfıra doğru keser: −2,25 → −2. B: aşağı yuvarlama ile karıştırma. C: ondalıklı bölme ile karıştırma. |

</details>

### Ö6. Karar verme: eşitlik ve ilişkisel operatörler

```cpp
if (sayi1 == sayi2) {
    std::cout << sayi1 << " == " << sayi2 << '\n';
}
if (sayi1 != sayi2) {
    std::cout << sayi1 << " != " << sayi2 << '\n';
}
```

- Eşitlik operatörleri: `==` (eşit), `!=` (eşit değil). İlişkisel operatörler: `<`, `>`, `<=`, `>=`. İlişkisel operatörlerin önceliği eşitlik operatörlerinden yüksektir, ikisi de aritmetikten düşüktür: `a + 1 > b` önce toplar, sonra karşılaştırır.
- `if` koşulu doğruysa gövdesindeki ifadeyi çalıştırır, yanlışsa atlar. Gövde tek ifade olsa da `{ }` kullanmak hataları önler.
- **`=` atamadır, `==` karşılaştırmadır.** `if (x = 0)` derlenir ama `x`'e 0 atar ve koşul her zaman yanlış olur.
- `if (kosul);` biçiminde koşuldan sonra konan `;` boş bir ifadedir. Alttaki satır koşuldan bağımsız olarak her zaman çalışır.
- Operatör çiftlerinin arasına boşluk konamaz (`= =` hata) ve sıraları ters yazılamaz (`=<` hata). `x =! y` ise derlenir ama `x = !y` anlamına gelir.

<details>
<summary>Ö6 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K6.1 | `x` 5'e eşitse mesaj yazdıran doğru koşul hangisidir? | A) `if (x = 5)`<br>B) `if (x == 5)`<br>C) `if (x => 5)`<br>D) `if (5 =< x)` | B | `==` karşılaştırmadır. A: atama yapar, koşul her zaman doğru olur. C ve D: geçersiz operatörler (`>=`, `<=` olmalı). |
| K6.2 | `int a{3}; if (a > 5); std::cout << "buyuk";` ne yazdırır? | A) Hiçbir şey<br>B) `buyuk`<br>C) Derleme hatası<br>D) `3` | B | `if`'ten sonraki `;` boş bir gövde oluşturur; `cout` satırı koşuldan bağımsız çalışır. |
| K6.3 | `a + 2 > b * 3` ifadesi nasıl değerlendirilir? | A) Önce `2 > b`<br>B) Önce aritmetik işlemler, sonra karşılaştırma<br>C) Tamamen soldan sağa<br>D) Derleme hatası verir | B | Aritmetik operatörlerin önceliği ilişkisel operatörlerden yüksektir: `(a + 2) > (b * 3)`. |

</details>

### Ö7. Önceki bölümle bağlantı
Bölüm 1'deki altı aşama burada somutlaşır: **düzenleme** (kaynak dosyayı yazmak), **önişleme** (`#include` işlenir), **derleme** (sözdizimi kontrolü ve nesne kodu), **bağlama** (kütüphane kodları ve `main` bulunur), **yükleme** ve **çalıştırma**. Eksik `;` bir derleme hatası, `main` adının yanlış yazılması bir bağlama hatası, `if (x = 0)` ise derleyicinin yakalayamadığı bir mantık hatasıdır.

<details>
<summary>Ö7 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K7.1 | Derleme aşamasından hemen sonra hangi aşama gelir? | A) Önişleme<br>B) Bağlama<br>C) Düzenleme<br>D) Yükleme | B | Sıra: düzenleme, önişleme, derleme, **bağlama**, yükleme, çalıştırma. |
| K7.2 | Bir ifadenin sonundaki `;` unutulursa hata hangi aşamada yakalanır? | A) Önişleme<br>B) Derleme<br>C) Bağlama<br>D) Çalıştırma | B | Sözdizimi kurallarını derleyici denetler. |
| K7.3 | `if (x = 0)` yazılması nasıl bir hatadır? | A) Derleme hatası<br>B) Bağlama hatası<br>C) Derlenir ama mantık hatasıdır<br>D) Önişlemci hatası | C | Sözdizimi geçerlidir; derleyici niyeti bilemez (en fazla uyarı verir). Program çalışır ama yanlış davranır. |

</details>

### Ö8. Akılda tutulacak 10 nokta
1. Program `main`'den başlar; her ifade `;` ile biter, `#include` satırları bitmez.
2. `std::cout <<` yazar, `std::cin >>` okur. Ok yönü verinin akış yönünü gösterir.
3. `'\n'` satır sonu ekler; `std::endl` ayrıca tamponu boşaltır.
4. Değişkenleri `{}` ile başlatın; başlatılmamış değişkeni okumak tanımsız davranıştır.
5. Yazmak eski değeri siler, okumak değiştirmez.
6. Tam sayı bölmesi kesirli kısmı atar ve sıfıra doğru keser.
7. `%` yalnızca tam sayılarda geçerlidir; negatif sayıda sonucun işareti bölünenle aynıdır.
8. Öncelik: `()` → `* / %` → `+ -`, aynı düzeyde soldan sağa.
9. `=` atama, `==` karşılaştırmadır.
10. `if (...)`'ten sonra `;` koymayın; gövdeyi `{ }` içine alın.

### Ö9. Terimler sözlüğü

| Türkçe | İngilizce (Deitel) | Kısa tanım |
|---|---|---|
| Önişlemci yönergesi | Preprocessor directive | `#` ile başlayan, derlemeden önce işlenen satır |
| Ad alanı | Namespace | Adları gruplayan kapsam; standart kütüphane `std` |
| Akış ekleme operatörü | Stream insertion operator | `<<`, değeri çıktı akışına gönderir |
| Akıştan çıkarma operatörü | Stream extraction operator | `>>`, girdi akışından değer okur |
| Kaçış dizisi | Escape sequence | `\` ile başlayan özel karakter dizisi (`\n`, `\t`) |
| Tanımlayıcı | Identifier | Değişken veya fonksiyon adı |
| Liste başlatma | List initialization | `int x{5};` biçiminde başlatma |
| Yıkıcı yazma | Destructive write | Yeni değerin eskisini silmesi |
| Tam sayı bölmesi | Integer division | Kesirli kısmı atılan bölme |
| Kalan operatörü | Remainder (modulus) operator | `%` |
| Operatör önceliği | Operator precedence | Hangi operatörün önce değerlendirileceği |
| İlişkisel operatör | Relational operator | `<`, `>`, `<=`, `>=` |
| Eşitlik operatörü | Equality operator | `==`, `!=` |
| Tanımsız davranış | Undefined behavior | Standardın sonucu tanımlamadığı durum |

---

## Adım 2: Kısa Cevaplı Açık Uçlu Sorular (20 soru)

> Sorular LLM tarafından **tek tek** sorulur. Her cevabı 1–3 cümle veya kısa bir kod parçası olarak yazın. Bilmiyorsanız `pas` yazın. Yanlış, kısmen doğru veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.
> Bu ilk ünite olduğu için S18–S20 aralıklı tekrar soruları Bölüm 1'den (derleme süreci) gelir.

| # | Soru | Bölüm | Tür |
|---|---|---|---|
| S1 | `#include <iostream>` satırı derleme sürecinin hangi aşamasında işlenir ve programa ne kazandırır? | Ö1 | Hatırlama |
| S2 | Bir C++ programının çalışması nereden başlar? Bu fonksiyonun dönüş değeri neyi ifade eder? | Ö1 | Hatırlama |
| S3 | Şu adlardan hangileri geçerli değişken adıdır? Geçersiz olanların nedenini yazın: `toplam2`, `2toplam`, `_sayac`, `int`, `ogrenci sayisi` | Ö3 | Hatırlama |
| S4 | `std::endl` ile `'\n'` arasındaki fark nedir? Hangisini ne zaman tercih edersiniz? | Ö2 | Anlama |
| S5 | `int x{5}; int y{x}; x = 8;` satırlarından sonra `y` kaçtır? Bellek açısından açıklayın. | Ö4 | Anlama |
| S6 | `std::cin >> sayi;` işlemi `sayi`'nın önceki değerine ne yapar? `toplam = a + b;` ifadesi `a` ve `b`'yi değiştirir mi? | Ö4 | Anlama |
| S7 | `=` ile `==` arasındaki fark nedir? `if (x = 0)` neden tehlikelidir? | Ö6 | Anlama |
| S8 | Çıktı nedir? `std::cout << 7 / 2 << ' ' << 7 % 2 << ' ' << -7 / 2;` | Ö5 | Kod izleme |
| S9 | `int r{2 + 3 * 4 % 5 - 1};` sonrası `r` kaçtır? Değerlendirme sırasını gösterin. | Ö5 | Kod izleme |
| S10 | `int a{2};` olsun. `std::cout << "a + 3 = " << a + 3;` ile `std::cout << "a + 3 = " << "a + 3";` satırları ne yazdırır? Fark neden oluşur? | Ö2 | Kod izleme |
| S11 | Çıktı nedir?<br>`int a{4}, b{9};`<br>`if (a > b) { std::cout << "1"; }`<br>`if (a != b) { std::cout << "2"; }`<br>`if (b % a == 1) { std::cout << "3"; }` | Ö6 | Kod izleme |
| S12 | `sayi` −3 iken şu kod neden "pozitif" yazar? Nasıl düzeltilir?<br>`if (sayi > 0); std::cout << "pozitif";` | Ö6 | Hata bulma |
| S13 | Bu kod neden derlenmez? Düzeltin: `int sayi{0}; std::cin << sayi;` | Ö3 | Hata bulma |
| S14 | Üç notun ortalaması için yazılan `int ortalama{a + b + c / 3};` neden yanlış sonuç verir? Düzeltin. | Ö5 | Hata bulma |
| S15 | `x` çift ise ekrana `cift` yazan `if` ifadesini yazın. | Ö5, Ö6 | Uygulama |
| S16 | Dört basamaklı `n` sayısının yüzler basamağını veren ifadeyi yazın. | Ö5 | Uygulama |
| S17 | İki tam sayıyı tek ifadeyle okuyup `3 + 4 = 7` biçiminde yazan iki satır kod yazın. | Ö2, Ö3 | Uygulama |
| S18 | Bir C++ programının kaynak koddan çalışmaya kadar geçtiği altı aşamayı sırayla yazın. | Bölüm 1 | Aralıklı tekrar |
| S19 | Derleyici ile bağlayıcının (linker) görevleri arasındaki fark nedir? | Bölüm 1 | Aralıklı tekrar |
| S20 | Derleme hatası ile mantık hatası arasındaki farkı birer örnekle açıklayın. | Bölüm 1 | Aralıklı tekrar |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Beklenen cevap | Tam puan için anahtar kavramlar | Kısmi puan (0,5) koşulu | Kabul edilen alternatifler |
|---|---|---|---|---|
| S1 | Önişleme aşamasında işlenir; `iostream` başlığının içeriğini ekler, böylece `std::cout`/`std::cin` tanınır. | önişlemci; başlık içeriğinin eklenmesi / cout-cin bildirimleri | Yalnızca biri | "derlemeden önce" = önişlemci |
| S2 | `main` fonksiyonundan. Dönüş değeri işletim sistemine bildirilen çıkış durumudur; 0 başarılı demektir. | `main`; 0 = başarı / çıkış durumu | Yalnızca `main` | "işletim sistemine durum kodu" |
| S3 | Geçerli: `toplam2`, `_sayac`. `2toplam` rakamla başlıyor, `int` anahtar sözcük, `ogrenci sayisi` boşluk içeriyor. | 2 geçerli ad doğru; 3 gerekçe | Adlar doğru ama gerekçe eksik veya bir ad yanlış | — |
| S4 | İkisi de satır sonu ekler; `std::endl` ayrıca tamponu boşaltır. Normalde `'\n'`, çıktının hemen görünmesi gerektiğinde `endl`. | satır sonu; flush | Yalnızca "ikisi de alt satıra geçer" | "\n daha hızlı" + flush |
| S5 | `y == 5`. `y`'ye `x`'in o anki değerinin kopyası yazıldı; `x`'e sonradan yazmak `y`'nin konumunu etkilemez. | 5; ayrı bellek konumları / kopya | Doğru değer, açıklama yok | — |
| S6 | Eski değeri siler (yıkıcı yazma). `a` ve `b` yalnızca okunur, değişmez. | yıkıcı yazma; okuma değiştirmez | Biri doğru | — |
| S7 | `=` atama, `==` karşılaştırma. `if (x = 0)` `x`'e 0 atar, koşul 0 yani yanlış olur; derlendiği için fark edilmez. | atama/karşılaştırma; koşul her zaman yanlış + `x` değişir | Fark doğru, tehlike açıklanmamış | — |
| S8 | `3 1 -3` | üç değer doğru; tam sayı bölmesi sıfıra doğru keser | İki değer doğru | — |
| S9 | `3 * 4 = 12`, `12 % 5 = 2`, `2 + 2 = 4`, `4 - 1 = 3` → `3` | 3; `* %` önce, soldan sağa | Sonuç doğru, sıra yok veya sıra doğru, aritmetik hata | — |
| S10 | 1.: `a + 3 = 5`; 2.: `a + 3 = a + 3`. Tırnak içindeki her şey olduğu gibi yazılır; tırnaksız `a + 3` bir ifadedir ve hesaplanır. | iki çıktı; dize sabiti ve ifade farkı | Çıktılar doğru, neden yok | — |
| S11 | `23` (`9 % 4 == 1`) | `23` | `2` veya `3` tek başına | — |
| S12 | `if`'ten sonraki `;` boş ifadedir, `cout` koşuldan bağımsız çalışır. `;` kaldırılmalı, gövde `{ }` içine alınmalı. | boş ifade; `;` kaldırılır | Düzeltme doğru, neden yok | — |
| S13 | `cin` ile `>>` kullanılır: `std::cin >> sayi;` | `>>`; okuma yönü | — | — |
| S14 | Öncelik: önce `c / 3` hesaplanır. `(a + b + c) / 3` olmalı. (Ayrıca tam sayı bölmesi kesirli kısmı atar.) | öncelik; parantez | Parantezli düzeltme, açıklama yok | Tam sayı bölmesi notu ek puan değil |
| S15 | `if (x % 2 == 0) { std::cout << "cift\n"; }` | `% 2 == 0` | `== 0` yerine `== 1`'in tersini kullanmak | `!(x % 2)` |
| S16 | `n / 100 % 10` | doğru ifade | `n / 100` (4 basamakta tesadüfen doğru, gerekçe yok) | `(n % 1000) / 100` |
| S17 | `std::cin >> a >> b;` ve `std::cout << a << " + " << b << " = " << a + b << '\n';` | zincirli `>>`; biçim | Biri doğru | `endl` |
| S18 | Düzenleme, önişleme, derleme, bağlama, yükleme, çalıştırma | 6 aşama, doğru sıra | 4–5 aşama doğru sırayla | İngilizce adlar |
| S19 | Derleyici kaynak kodu sözdizimine göre denetleyip nesne koda çevirir; bağlayıcı nesne kodu kütüphane kodlarıyla birleştirip çalıştırılabilir dosya üretir. | çeviri; birleştirme | Biri doğru | — |
| S20 | Derleme hatası kuralları çiğner, program oluşmaz (örn. eksik `;`). Mantık hatası derlenir ama yanlış sonuç verir (örn. `if (x = 0)`). | iki tanım; iki örnek | Tanımlar doğru, örnek eksik | — |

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
| Ö1 İlk program | S1, S2 |
| Ö2 Çıktı ve kaçış dizileri | S4, S10, S17 |
| Ö3 Değişkenler ve girdi | S3, S13, S17 |
| Ö4 Bellek kavramları | S5, S6 |
| Ö5 Aritmetik ve öncelik | S8, S9, S14, S15, S16 |
| Ö6 Karar verme | S7, S11, S12, S15 |
| Ö7 Önceki bölüm | S18, S19, S20 |

### 3.3 Karar
- **≥ %80:** Adım 4'e geçilir.
- **< %80, tekrar hakkı varsa:** Yeniden okuma listesi → yeni varyant sorularla Adım 2.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 4: Sık Yapılan Hatalar

### 4.1 Ön sınama (tabloyu açmadan önce, puanlanmaz)

Her kod parçası için şunu yanıtlayın: Bir sorun var mı? Varsa derleme hatası mı, yanlış sonuç mu, yoksa çökme mi?

| # | Kod | İlgili hata |
|---|---|---|
| Ö-S1 | `int x; std::cout << x;` | H4 |
| Ö-S2 | `int a{3}, b{5}; if (a = b) { std::cout << "esit"; }` | H5 |
| Ö-S3 | `int a{7}, b{2}; double ort = (a + b) / 2;  // 4.5 bekleniyor` | H7 |
| Ö-S4 | `#include <iostream>`<br>`int main() { std::cout << "Toplam: " << 5 << endl; }` | H2 |
| Ö-S5 | `if (x < 0); { std::cout << "negatif"; }` | H6 |

### 4.2 Hata tablosu

| # | Hata | Hatalı kod | Doğru kod | Neden olur? | Belirti | Kaynak |
|---|---|---|---|---|---|---|
| H1 | İfade sonunda `;` unutmak | `int a{0}` | `int a{0};` | İfadenin nerede bittiği belirtilmez | Derleme (hata çoğu zaman **sonraki** satırda raporlanır) | 2.2 |
| H2 | `std::` önekini unutmak | `cout << x;` | `std::cout << x;` | `cout` `std` ad alanındadır | Derleme: "'cout' was not declared" | 2.2 |
| H3 | `<<` ile `>>`'yi karıştırmak | `std::cin << x;` | `std::cin >> x;` | Ok, verinin akış yönünü gösterir | Derleme | 2.4 |
| H4 | Başlatılmamış değişken kullanmak | `int t; t = t + 5;` | `int t{0}; t = t + 5;` | Yerel değişkenin başlangıç değeri belirsizdir | Tanımsız davranış (rastgele sonuçlar) | 2.4 |
| H5 | `==` yerine `=` | `if (x = 5)` | `if (x == 5)` | Atama da bir değer üretir, derlenir | Mantık (`-Wall` uyarı verir) | 2.7 |
| H6 | `if (...)`'ten sonra `;` | `if (x > 0); y = 1;` | `if (x > 0) { y = 1; }` | `;` boş gövde oluşturur | Mantık: gövde her zaman çalışır | 2.7 |
| H7 | Tam sayı bölmesinden kesirli sonuç beklemek | `double d = 7 / 2;` | `double d = 7.0 / 2;` | İki `int` bölünürse sonuç `int`'tir | Mantık: `3` çıkar | 2.6 |
| H8 | Sıfıra bölme / sıfıra göre kalan | `a / b` (`b == 0`) | `if (b != 0) { … a / b … }` | Matematiksel olarak tanımsızdır | Tanımsız davranış, çoğunlukla çökme | 2.6 |
| H9 | Öncelik hatası | `a + b / 2` | `(a + b) / 2` | `/`, `+`'dan önce değerlendirilir | Mantık | 2.6 |
| H10 | `%`'yi kayan noktalı sayıyla kullanmak | `12.5 % 3` | Tam sayı kullanmak | `%` yalnızca tam sayılar için tanımlıdır | Derleme | 2.6 |
| H11 | Operatörü yanlış yazmak | `x =< y`, `x = = y`, `x =! y` | `x <= y`, `x == y`, `x != y` | `=<` ve `= =` geçersiz; `=!` ise `= !` olarak okunur | Derleme; `=!` için mantık | 2.7 |
| H12 | Dize içinde `\` ve `"` kullanmak | `"C:\new"`, `"O "Ali" dedi"` | `"C:\\new"`, `"O \"Ali\" dedi"` | `\n` yeni satıra dönüşür; iç tırnak dizeyi bitirir | Yanlış çıktı veya derleme | 2.3 |
| H13 | Negatif sayıda `%` sonucunu yanlış tahmin etmek | `if (x % 2 == 1)` (tek mi?) | `if (x % 2 != 0)` | `-3 % 2 == -1`: kalanın işareti bölünenle aynıdır | Mantık: negatif tek sayılar kaçar | 2.6 |
| H14 | `int` taşması | `int k{50000}; int m{k * k};` | Daha geniş tür (`long long`) veya sınır kontrolü | `int` yaklaşık 2,1 milyarı aşamaz | Tanımsız davranış | 2.6 |
| H15 | `using namespace std;` alışkanlığı | `using namespace std;` (her yerde) | `std::cout` veya `using std::cout;` | Tüm `std` adlarını getirir, ad çakışması riski | Büyük projelerde derleme veya beklenmedik ad seçimi | 2.2 |

### 4.3 Tekrar turu vurgu biçimi
Tekrar turunda öğrencinin hata yaptığı satırlar **⚠** ve kalın yazıyla işaretlenir, altına şu biçimde not eklenir:

> **Dikkat (H13):** "−5 tek değil" dedin. `−5 % 2` sonucu `−1`'dir, `1` değil. Kendine sor: "Sayı negatif olsa bu koşul yine doğru çalışır mı?"

---

## Adım 5: Hata Odaklı Sorular (20 soru)

> Sorular tek tek sorulur. Çoktan seçmelilerde tek harf, diğerlerinde 1–3 cümle yazın. Bilmiyorsanız `pas` yazın. Yanlış veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.

| # | Tür | Soru | Ölçülen hata |
|---|---|---|---|
| Q1 | Çoktan seçmeli | `#include <iostream>` var, `using` bildirimi yok. `cout << "Merhaba";` için ne olur?<br>A) Merhaba yazar B) Derleme hatası C) Bağlama hatası D) Çalışma zamanı hatası | H2 |
| Q2 | Çoktan seçmeli | `int x{3}; if (x = 0) { std::cout << "A"; } std::cout << "B";` çıktısı nedir?<br>A) AB B) B C) A D) Derleme hatası | H5 |
| Q3 | Çoktan seçmeli | `int a{5}, b{2}; double d = a / b;` sonrası `d` nedir?<br>A) 2.5 B) 2 C) 3 D) Derleme hatası | H7 |
| Q4 | Çoktan seçmeli | `int s{10 + 20 / 10 * 2};` sonrası `s` nedir?<br>A) 6 B) 14 C) 11 D) 15 | H9 |
| Q5 | Çoktan seçmeli | Hangi koşul **tüm** tam sayılar için "tek sayı" kontrolünü doğru yapar?<br>A) `x % 2 == 1` B) `x % 2 != 0` C) `x / 2 == 1` D) `x % 2 > 0` | H13 |
| Q6 | Çoktan seçmeli | `int x{5}, y{0}; x =! y;` sonrası `x` nedir?<br>A) 5 B) 0 C) 1 D) Derleme hatası | H11 |
| Q7 | Çoktan seçmeli | `int a{10}, b{0}; std::cout << a % b;` için doğru ifade hangisi?<br>A) 10 yazar B) 0 yazar C) Derleme hatası D) Tanımsız davranış, çoğunlukla çökme | H8 |
| Q8 | Çoktan seçmeli | `int toplam; toplam = toplam + 5;` sonrası `toplam` için doğru ifade hangisi?<br>A) 5 B) 0 C) Tanımsız davranış, değer belirsiz D) Derleme hatası | H4 |
| Q9 | Çoktan seçmeli | Ekrana `C:\veri` yolunu doğru yazdıran satır hangisidir?<br>A) `std::cout << "C:\veri";` B) `std::cout << "C:\\veri";` C) `std::cout << 'C:\veri';` D) `std::cout << "C:/\veri";` | H12 |
| Q10 | Çoktan seçmeli | `int a{50000}; int b{a * a};` için doğru ifade hangisi?<br>A) `b` 2500000000 olur B) Derleme hatası C) Taşma: tanımsız davranış D) `b` 0 olur | H14 |
| Q11 | Hata bul | Puanı 50'den küçük olan için "Kaldi" yazması gereken kod herkes için yazıyor. Neden? Düzeltin.<br>`if (puan < 50); std::cout << "Kaldi\n";` | H6 |
| Q12 | Hata bul | Bu iki satırda iki hata var. Bulun ve düzeltin.<br>`int a{0}`<br>`std::cin << a;` | H1, H3 |
| Q13 | Hata bul | Neden derlenmez? Bölüm 2 bilgisiyle nasıl düzeltirsiniz?<br>`double fiyat{12.5}; int kalan = fiyat % 3;` | H10 |
| Q14 | Hata bul | Fahrenheit'i Celsius'a çeviren kod her girdide 0 veriyor. Neden? Düzeltin.<br>`double c = 5 / 9 * (f - 32);` | H7 |
| Q15 | Çıktı tahmini | `std::cout << -17 / 5 << ' ' << -17 % 5 << ' ' << 17 % -5;` | H13 |
| Q16 | Çıktı tahmini | `int a{3}, b{3};`<br>`if (a == b) { std::cout << "E"; }`<br>`if (a != b) { std::cout << "F"; }`<br>`if (a <= b) { std::cout << "G"; }`<br>`if (a >= b + 1) { std::cout << "H"; }` | H11 |
| Q17 | Çıktı tahmini | `std::cout << 7 / 2 * 2 << ' ' << 7 * 2 / 2;` ne yazdırır? Neden iki sonuç farklı? | H7, H9 |
| Q18 | Çoktan seçmeli (aralıklı tekrar) | `#include <iostrem>` yazım hatası hangi aşamada yakalanır?<br>A) Önişleme B) Bağlama C) Yükleme D) Çalıştırma | Bölüm 1 |
| Q19 | Çoktan seçmeli (aralıklı tekrar) | `int main()` yerine `int mian()` yazıldı. Hata hangi aşamada ortaya çıkar?<br>A) Önişleme B) Derleme C) Bağlama D) Çalıştırma | Bölüm 1 |
| Q20 | Açık uçlu (aralıklı tekrar) | Program derlendi ve çalıştı ama yanlış sonuç veriyor. Bu ne tür bir hatadır ve derleyici neden yakalayamaz? | Bölüm 1 |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Doğru cevap | Anahtar kavramlar (açık uçlu) | Kısmi puan koşulu | Çeldiricilerin dayandığı yanılgı |
|---|---|---|---|---|
| Q1 | B | — | — | C: "tanımsız ad = bağlama hatası" sanmak |
| Q2 | B | — | — | A: `=`'yi karşılaştırma sanmak |
| Q3 | B (`2.0`) | — | — | A: hedef tür `double` olduğu için bölmenin de ondalıklı olacağını sanmak |
| Q4 | B (`20/10=2`, `2*2=4`, `10+4`) | — | — | A: soldan sağa düz hesaplamak; C: `10/2*2`'yi farklı gruplamak |
| Q5 | B | — | — | A: negatiflerde `-1` sonucunu unutmak |
| Q6 | C (`x = !0` → `1`) | — | — | A: `=!`'yi `!=` sanmak |
| Q7 | D | — | — | C: derleyicinin sıfıra bölmeyi her zaman yakalayacağını sanmak |
| Q8 | C | — | — | B: yerel değişkenin otomatik 0 olduğunu sanmak |
| Q9 | B (`\\` tek bir ters eğik çizgi yazar) | — | — | A: `\v` bir kaçış dizisidir, `\` normal karakter sanılır; C: tek tırnak tek karakter içindir |
| Q10 | C | — | — | A: `int`'in sınırsız olduğunu sanmak |
| Q11 | `if`'ten sonraki `;` boş gövde oluşturur, `cout` her zaman çalışır. `if (puan < 50) { std::cout << "Kaldi\n"; }` | boş ifade; `;` kaldırma | Düzeltme var, neden yok | — |
| Q12 | 1. satırda `;` eksik; 2. satırda `>>` olmalı. | iki hata + iki düzeltme | Bir hata | — |
| Q13 | `%` `double` ile kullanılamaz. `int fiyat{12};` gibi tam sayı kullanmak (ileride `std::fmod`). | `%` yalnızca tam sayı; tam sayıya geçmek | Neden doğru, düzeltme yok | `std::fmod` önerisi tam puan |
| Q14 | `5 / 9` tam sayı bölmesi, `0` verir. `5.0 / 9.0 * (f - 32)` | tam sayı bölmesi; ondalıklı sabit | Neden doğru, düzeltme eksik | `(f - 32) * 5 / 9` (f double ise) |
| Q15 | `-3 -2 2` | üç değer | İki değer doğru | — |
| Q16 | `EG` | `EG` | Bir harf eksik/fazla | — |
| Q17 | `6 7`. Soldan sağa: `7 / 2 = 3` (kesirli kısım atılır), `3 * 2 = 6`; diğerinde `14 / 2 = 7`. | iki değer; tam sayı bölmesinde işlem sırası sonucu değiştirir | Değerler doğru, neden yok | — |
| Q18 | A (başlık dosyası bulunamaz) | — | — | B: tüm "bulunamadı" hatalarını bağlamaya atfetmek |
| Q19 | C ("undefined reference to main") | — | — | B: her ad hatasını derleme hatası sanmak |
| Q20 | Mantık hatası; sözdizimi kurallara uygun olduğundan derleyici programcının niyetini bilemez. | mantık hatası; derleyici niyeti bilemez | Yalnızca tür adı | "çalışma zamanı mantık hatası" |

</details>

### 5.1 Soru → hata eşlemesi

| Hata | Ölçen sorular |
|---|---|
| H1 | Q12 |
| H2 | Q1 |
| H3 | Q12 |
| H4 | Q8 |
| H5 | Q2 |
| H6 | Q11 |
| H7 | Q3, Q14, Q17 |
| H8 | Q7 |
| H9 | Q4, Q17 |
| H10 | Q13 |
| H11 | Q6, Q16 |
| H12 | Q9 |
| H13 | Q5, Q15 |
| H14 | Q10 |
| H15 | Ön sınama ve kod görevlerindeki "Kodunu açıkla" soruları |

### 5.2 Karar
- **≥ %80:** Adım 6'ya geçilir.
- **< %80, tekrar hakkı varsa:** Yanlış soruların H satırları vurgulanır → Adım 4 → yeni varyant sorularla Adım 5.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 6–8: Kodlama Görevleri

### Bu ünite için çalışma biçimi
Fonksiyon yazmak Bölüm 6'da işlenir. Bu yüzden her görevde size hazır bir fonksiyon iskeleti verilir. **Kodunuzu `main` içine yazar gibi yazın**, tek fark:

| `main` içinde | Bu görevlerde |
|---|---|
| `std::cin >> x;` | `in >> x;` |
| `std::cout << x;` | `out << x;` |
| `return 0;` (erken çıkış) | `return;` |

Böylece birim testler programınıza girdi verip çıktısını satır satır kontrol edebilir.

**LLM'e teslim:** Testleri GitHub Codespaces'te çalıştırın, sonra `solutionN.hpp` içeriğini ve test çıktısının tamamını LLM'e yapıştırın. LLM kodu çalıştıramaz; sizin yapıştırdığınız çıktıya göre değerlendirir.

**Testler:** Her görevde iki grup test vardır: *Temel* (problemdeki örnekler) ve *Sınır durumları* (negatif sayılar, sınır değerler). İkisi de aynı dosyadadır ve birlikte çalışır.

**Çıktı biçimi:** Çıktılar Türkçe karakter içermez (`Carpim`, `Bolum`), çünkü bazı konsollarda kodlama sorunları çıkar. Her satır `'\n'` ile biter. Çıktı **harfi harfine** istenen biçimde olmalıdır.

**Derleme ve test (N = 6, 7, 8):** Codespaces'te görevin dosyası açıkken **Ctrl+Shift+B** (Mac: Cmd+Shift+B), durum çubuğundaki **Test N** düğmesi ya da terminalde:

```bash
calistir N                  # Codespaces terminali (unite02/ klasörü içindeyken bu ünite test edilir)
bash calistir.sh N          # unite02/kod/ klasöründe
```

Betik şu komutu çalıştırır ve çıktıyı `sonucN.txt` dosyasına da kaydeder:

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -Werror -Wno-unused-parameter -fsanitize=address,undefined -g testsN.cpp -o testsN && ./testsN
```

> `-Wno-unused-parameter` seçeneği sayesinde boş iskelet de derlenir; testler kodu yazana kadar kalır.

### Ortak rubrik (100 puan)

| Ölçüt | Ağırlık | Tam puan (4) | Yeterli (3) | Gelişmeli (2) | Yetersiz (0–1) |
|---|---|---|---|---|---|
| Doğruluk (tüm testler) | 35 | Tüm testler geçer | ≥ %85 | ≥ %60 | < %60 |
| Kenar durumlar | 15 | Sıfıra bölme, sınırlar, negatifler doğru | Biri eksik | İkisi eksik | Hiçbiri |
| Tasarım | 15 | Ara sonuçlar anlamlı değişkenlerde, tekrar az | Küçük tekrarlar | Uzun, tekrarlı ifadeler | Okunamaz tek blok |
| Okunabilirlik | 10 | Anlamlı adlar, tutarlı girinti, gerekli yorumlar | Küçük tutarsızlık | Belirsiz adlar (`a1`, `x2`) | Okunması zor |
| Ünite konularının doğru kullanımı | 10 | `{}` ile başlatma, `const`, `'\n'`, doğru öncelik | Çoğunlukla doğru | Başlatılmamış değişken, gereksiz `endl` | Konu uygulanmamış |
| Verimlilik | 5 | Gereksiz hesap yok | Küçük tekrar hesap | Belirgin tekrar | — |
| Kodu açıklama ve değişiklik | 10 | Açıklama net, sorular ve küçük değişiklik doğru | Küçük eksik | Yüzeysel | Açıklayamıyor |

---

### Adım 6: Dört İşlem Hesap Makinesi (Kolay)

#### Problem
İki tam sayı `a` ve `b` okuyun. Toplamlarını, farklarını (`a - b`), çarpımlarını, bölümlerini (`a / b`) ve kalanlarını (`a % b`) yazdırın. Sonra iki sayıyı karşılaştırın. `b` sıfırsa bölüm ve kalan yerine `tanimsiz` yazın.

#### Girdi / çıktı ve kısıtlar
- Girdi: Boşluk veya satır sonuyla ayrılmış iki tam sayı, `-10000 ≤ a, b ≤ 10000`.
- Çıktı: Tam olarak 6 satır:

```text
Toplam: <a+b>
Fark: <a-b>
Carpim: <a*b>
Bolum: <a/b veya tanimsiz>
Kalan: <a%b veya tanimsiz>
Karsilastirma: <a> <op> <b>     (op: >, < veya ==)
```

- Kullanılacak konular: `>>`, `<<`, aritmetik operatörler, `if`, eşitlik ve ilişkisel operatörler.

#### Örnekler

| Girdi | Beklenen çıktı |
|---|---|
| `17 5` | `Toplam: 22` / `Fark: 12` / `Carpim: 85` / `Bolum: 3` / `Kalan: 2` / `Karsilastirma: 17 > 5` |
| `8 0` | `Toplam: 8` / `Fark: 8` / `Carpim: 0` / `Bolum: tanimsiz` / `Kalan: tanimsiz` / `Karsilastirma: 8 > 0` |

#### Arayüz (`kod/solution6.hpp`)

```cpp
#pragma once
#include <istream>
#include <ostream>

// Adım 6: Kodunuzu yalnızca bu fonksiyonun içine yazın.
// main() içinde yazacağınız kodun aynısını yazın; tek fark:
//   std::cin  yerine  in
//   std::cout yerine  out
// Fonksiyon adı ve parametreler değiştirilemez.
void hesapMakinesi(std::istream& in, std::ostream& out) {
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
    hesapMakinesi(in, out);
    return out.str();
}

TEST_SUITE("Adim 6 - Temel: Dort islem hesap makinesi") {
    TEST_CASE("Temel ornek: 17 5") {
        CHECK(calistir6("17 5") ==
              "Toplam: 22\nFark: 12\nCarpim: 85\nBolum: 3\nKalan: 2\nKarsilastirma: 17 > 5\n");
    }
    TEST_CASE("Ikinci sayi buyuk: 4 9") {
        CHECK(calistir6("4 9") ==
              "Toplam: 13\nFark: -5\nCarpim: 36\nBolum: 0\nKalan: 4\nKarsilastirma: 4 < 9\n");
    }
    TEST_CASE("Esit sayilar: 6 6") {
        CHECK(calistir6("6 6") ==
              "Toplam: 12\nFark: 0\nCarpim: 36\nBolum: 1\nKalan: 0\nKarsilastirma: 6 == 6\n");
    }
    TEST_CASE("Sifira bolme: 8 0") {
        CHECK(calistir6("8 0") ==
              "Toplam: 8\nFark: 8\nCarpim: 0\nBolum: tanimsiz\nKalan: tanimsiz\nKarsilastirma: 8 > 0\n");
    }
    TEST_CASE("Girdi satir sonlu: 20\\n3\\n") {
        CHECK(calistir6("20\n3\n") ==
              "Toplam: 23\nFark: 17\nCarpim: 60\nBolum: 6\nKalan: 2\nKarsilastirma: 20 > 3\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: negatif bolme (sifira dogru kesme)") {
        CHECK(calistir6("-7 2") ==
              "Toplam: -5\nFark: -9\nCarpim: -14\nBolum: -3\nKalan: -1\nKarsilastirma: -7 < 2\n");
    }
    TEST_CASE("Sinir: negatif sayi ve sifir bolen") {
        CHECK(calistir6("-3 0") ==
              "Toplam: -3\nFark: -3\nCarpim: 0\nBolum: tanimsiz\nKalan: tanimsiz\nKarsilastirma: -3 < 0\n");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <istream>
#include <ostream>

void hesapMakinesi(std::istream& in, std::ostream& out) {
    int a{0};
    int b{0};
    in >> a >> b;

    out << "Toplam: " << a + b << '\n';
    out << "Fark: " << a - b << '\n';
    out << "Carpim: " << a * b << '\n';

    if (b == 0) {
        out << "Bolum: tanimsiz\n";
        out << "Kalan: tanimsiz\n";
    }
    if (b != 0) {
        out << "Bolum: " << a / b << '\n';
        out << "Kalan: " << a % b << '\n';
    }

    if (a > b) {
        out << "Karsilastirma: " << a << " > " << b << '\n';
    }
    if (a < b) {
        out << "Karsilastirma: " << a << " < " << b << '\n';
    }
    if (a == b) {
        out << "Karsilastirma: " << a << " == " << b << '\n';
    }
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`b` sıfırken neden bölmeyi hiç yapmıyorsun? Yapsaydın ne olurdu?" ve "`-7 2` girdisinde `Kalan` kaç yazar, neden?"
2. Varyasyon: Çıktıya 7. satır olarak `Ortalama: <(a+b)/2>` ekle (tam sayı bölmesi). `-7 2` için ne yazdığını tahmin et ve dene.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Başlatma | `int a, b;` | `int a{0}; int b{0};` | Okuma başarısız olursa belirsiz değer kullanılmaz (H4) |
| Satır sonu | `<< std::endl` her satırda | `<< '\n'` | Gereksiz tampon boşaltma yok |
| Koşul sırası | Önce `a / b` hesaplayıp sonra `b`'yi kontrol etmek | Bölmeyi yalnızca `b != 0` bloğunda yapmak | Sıfıra bölme tanımsız davranıştır (H8) |
| Tekrar | Her `if` içinde `"Karsilastirma: " << a` tekrarı | Ortak kısmı bir kez yazıp yalnızca operatörü `if` ile seçmek | Tek yerde değişiklik |

</details>

---

### Adım 7: Beş Basamaklı Sayı Analizi (Orta)

#### Problem
Beş basamaklı bir pozitif tam sayı okuyun. Basamaklarını aralarında birer boşlukla yazdırın, basamak toplamını, sayının tersini (basamaklar ters sırada), en büyük basamağı ve sayının palindrom olup olmadığını yazdırın. Sayı 10000–99999 aralığında değilse yalnızca hata mesajı yazın.

#### Girdi / çıktı ve kısıtlar
- Girdi: Tek bir tam sayı `n`, `-10^6 ≤ n ≤ 10^6`.
- Geçersizse (`n < 10000` veya `n > 99999`) tek satır: `Hata: 5 basamakli pozitif bir sayi girin`
- Geçerliyse tam olarak 5 satır:

```text
Basamaklar: <b1> <b2> <b3> <b4> <b5>
Toplam: <basamak toplamı>
Ters: <b5><b4><b3><b2><b1>        (baştaki sıfırlar korunur: 10000 → 00001)
En buyuk basamak: <en büyük>
Palindrom: Evet | Hayir
```

- Kullanılacak konular: `/` ve `%` ile basamak ayırma, `if`, ilişkisel operatörler. Döngü gerekmez (döngüler Bölüm 4–5).

#### Örnekler

| Girdi | Beklenen çıktı |
|---|---|
| `42339` | `Basamaklar: 4 2 3 3 9` / `Toplam: 21` / `Ters: 93324` / `En buyuk basamak: 9` / `Palindrom: Hayir` |
| `12321` | `Basamaklar: 1 2 3 2 1` / `Toplam: 9` / `Ters: 12321` / `En buyuk basamak: 3` / `Palindrom: Evet` |
| `9999` | `Hata: 5 basamakli pozitif bir sayi girin` |

#### Arayüz (`kod/solution7.hpp`)

```cpp
#pragma once
#include <istream>
#include <ostream>

// Adım 7: Kodunuzu yalnızca bu fonksiyonun içine yazın.
// main() içinde yazacağınız kodun aynısını yazın; tek fark:
//   std::cin  yerine  in
//   std::cout yerine  out
// Fonksiyon adı ve parametreler değiştirilemez.
void basamakAnalizi(std::istream& in, std::ostream& out) {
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
    basamakAnalizi(in, out);
    return out.str();
}

TEST_SUITE("Adim 7 - Temel: Bes basamakli sayi analizi") {
    TEST_CASE("Temel ornek: 42339") {
        CHECK(calistir7("42339") ==
              "Basamaklar: 4 2 3 3 9\nToplam: 21\nTers: 93324\nEn buyuk basamak: 9\nPalindrom: Hayir\n");
    }
    TEST_CASE("Palindrom: 12321") {
        CHECK(calistir7("12321") ==
              "Basamaklar: 1 2 3 2 1\nToplam: 9\nTers: 12321\nEn buyuk basamak: 3\nPalindrom: Evet\n");
    }
    TEST_CASE("Sondaki sifirlar: 10000") {
        CHECK(calistir7("10000") ==
              "Basamaklar: 1 0 0 0 0\nToplam: 1\nTers: 00001\nEn buyuk basamak: 1\nPalindrom: Hayir\n");
    }
    TEST_CASE("En buyuk basamak basta: 90123") {
        CHECK(calistir7("90123") ==
              "Basamaklar: 9 0 1 2 3\nToplam: 15\nTers: 32109\nEn buyuk basamak: 9\nPalindrom: Hayir\n");
    }
    TEST_CASE("Gecersiz: 4 basamakli") {
        CHECK(calistir7("9999") == "Hata: 5 basamakli pozitif bir sayi girin\n");
    }
    TEST_CASE("Gecersiz: 6 basamakli") {
        CHECK(calistir7("123456") == "Hata: 5 basamakli pozitif bir sayi girin\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: sinir deger 99999") {
        CHECK(calistir7("99999") ==
              "Basamaklar: 9 9 9 9 9\nToplam: 45\nTers: 99999\nEn buyuk basamak: 9\nPalindrom: Evet\n");
    }
    TEST_CASE("Sinir: negatif sayi") {
        CHECK(calistir7("-12321") == "Hata: 5 basamakli pozitif bir sayi girin\n");
    }
    TEST_CASE("Sinir: en buyuk basamak ortada, ilk-son esit ama palindrom degil") {
        CHECK(calistir7("51825") ==
              "Basamaklar: 5 1 8 2 5\nToplam: 21\nTers: 52815\nEn buyuk basamak: 8\nPalindrom: Hayir\n");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <istream>
#include <ostream>

void basamakAnalizi(std::istream& in, std::ostream& out) {
    int n{0};
    in >> n;

    // Bölüm 2'de yalnızca if var; && ve || sonraki bölümlerde. Bu yüzden iki ayrı if.
    if (n < 10000) {
        out << "Hata: 5 basamakli pozitif bir sayi girin\n";
        return;
    }
    if (n > 99999) {
        out << "Hata: 5 basamakli pozitif bir sayi girin\n";
        return;
    }

    const int b1{n / 10000};          // en soldaki basamak
    const int b2{n / 1000 % 10};
    const int b3{n / 100 % 10};
    const int b4{n / 10 % 10};
    const int b5{n % 10};             // en sağdaki basamak

    out << "Basamaklar: " << b1 << ' ' << b2 << ' ' << b3 << ' ' << b4 << ' ' << b5 << '\n';
    out << "Toplam: " << b1 + b2 + b3 + b4 + b5 << '\n';
    out << "Ters: " << b5 << b4 << b3 << b2 << b1 << '\n';

    int enBuyuk{b1};
    if (b2 > enBuyuk) { enBuyuk = b2; }
    if (b3 > enBuyuk) { enBuyuk = b3; }
    if (b4 > enBuyuk) { enBuyuk = b4; }
    if (b5 > enBuyuk) { enBuyuk = b5; }
    out << "En buyuk basamak: " << enBuyuk << '\n';

    // Palindrom: 1. ile 5., 2. ile 4. basamak eşit olmalı.
    int esitCiftSayisi{0};
    if (b1 == b5) { esitCiftSayisi = esitCiftSayisi + 1; }
    if (b2 == b4) { esitCiftSayisi = esitCiftSayisi + 1; }
    if (esitCiftSayisi == 2) { out << "Palindrom: Evet\n"; }
    if (esitCiftSayisi != 2) { out << "Palindrom: Hayir\n"; }
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Yüzler basamağını hangi ifadeyle buldun, `n = 42339` için adım adım hesapla." ve "`Ters` değerini neden tek bir `int` olarak değil, basamak basamak yazdırdın? `10000` için ne fark ederdi?"
2. Varyasyon: Çıktıya `Cift basamak sayisi: <adet>` satırını ekle.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Ters sayı | `int ters{b5*10000 + b4*1000 + …}; out << ters;` | Basamakları ayrı ayrı yazdırmak | `10000` için `1` yazılır, `00001` beklenir (sınır testi bunu yakalar) |
| Palindrom | Yalnızca `b1 == b5` | `b1 == b5` **ve** `b2 == b4` | `51825` gibi sayılar yanlış "Evet" alır (sınır testi) |
| Sabitler | `n / 10000`, `n / 1000 % 10` … açıklamasız | `const int b1{n / 10000};  // en soldaki basamak` | Sihirli sayıların anlamı yorumla veya adla açıklanır |
| Değişmezlik | Basamaklar `int` | Basamaklar `const int` | Sonradan yanlışlıkla değiştirilemez |

</details>

---

### Adım 8: İki Zaman Arasındaki Fark (Zor, isteğe bağlı)

#### Problem
İki zamanı saat, dakika ve saniye olarak okuyun (önce başlangıç, sonra bitiş). Zamanları doğrulayın. Geçerliyse başlangıç, bitiş ve aradaki farkı `SS:DD:ss` biçiminde (her alan iki basamak) yazdırın; farkı saniye cinsinden de verin. Bitiş başlangıçtan önceyse gece yarısının geçildiği kabul edilir ve fark ertesi güne göre hesaplanır.

#### Girdi / çıktı ve kısıtlar
- Girdi: Altı tam sayı: `s1 d1 n1 s2 d2 n2`, her biri `-1000 … 1000` aralığında.
- Geçerlilik: `0 ≤ saat ≤ 23`, `0 ≤ dakika ≤ 59`, `0 ≤ saniye ≤ 59`.
- 1. zaman geçersizse yalnızca `Hata: 1. zaman gecersiz`; 1. geçerli, 2. geçersizse yalnızca `Hata: 2. zaman gecersiz` yazılır.
- Geçerliyse tam olarak 5 satır:

```text
Baslangic: SS:DD:ss
Bitis: SS:DD:ss
Fark: SS:DD:ss
Toplam saniye: <fark saniye>
Gun degisti: Evet | Hayir
```

- Kullanılacak konular: aritmetik, `/` ve `%` ile birim dönüştürme, `if`, ilişkisel operatörler. İpucu: iki basamaklı yazdırma için `<iomanip>` gerekmez; Bölüm 2'deki operatörler yeterlidir.

#### Örnekler

| Girdi | Beklenen çıktı |
|---|---|
| `9 5 3 17 30 0` | `Baslangic: 09:05:03` / `Bitis: 17:30:00` / `Fark: 08:24:57` / `Toplam saniye: 30297` / `Gun degisti: Hayir` |
| `23 0 0 1 30 0` | `Baslangic: 23:00:00` / `Bitis: 01:30:00` / `Fark: 02:30:00` / `Toplam saniye: 9000` / `Gun degisti: Evet` |
| `24 0 0 1 0 0` | `Hata: 1. zaman gecersiz` |

#### Arayüz (`kod/solution8.hpp`)

```cpp
#pragma once
#include <istream>
#include <ostream>

// Adım 8: Kodunuzu yalnızca bu fonksiyonun içine yazın.
// main() içinde yazacağınız kodun aynısını yazın; tek fark:
//   std::cin  yerine  in
//   std::cout yerine  out
// Fonksiyon adı ve parametreler değiştirilemez.
void zamanFarki(std::istream& in, std::ostream& out) {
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
    zamanFarki(in, out);
    return out.str();
}

TEST_SUITE("Adim 8 - Temel: Iki zaman arasindaki fark") {
    TEST_CASE("Temel ornek: ayni gun") {
        CHECK(calistir8("9 5 3 17 30 0") ==
              "Baslangic: 09:05:03\nBitis: 17:30:00\nFark: 08:24:57\n"
              "Toplam saniye: 30297\nGun degisti: Hayir\n");
    }
    TEST_CASE("Gece yarisi gecisi") {
        CHECK(calistir8("23 0 0 1 30 0") ==
              "Baslangic: 23:00:00\nBitis: 01:30:00\nFark: 02:30:00\n"
              "Toplam saniye: 9000\nGun degisti: Evet\n");
    }
    TEST_CASE("Esit zamanlar") {
        CHECK(calistir8("12 0 0 12 0 0") ==
              "Baslangic: 12:00:00\nBitis: 12:00:00\nFark: 00:00:00\n"
              "Toplam saniye: 0\nGun degisti: Hayir\n");
    }
    TEST_CASE("Tek basamakli degerler sifirla doldurulur") {
        CHECK(calistir8("0 0 1 0 1 0") ==
              "Baslangic: 00:00:01\nBitis: 00:01:00\nFark: 00:00:59\n"
              "Toplam saniye: 59\nGun degisti: Hayir\n");
    }
    TEST_CASE("Gecersiz 1. zaman: saat 24") {
        CHECK(calistir8("24 0 0 1 0 0") == "Hata: 1. zaman gecersiz\n");
    }
    TEST_CASE("Gecersiz 2. zaman: dakika 60") {
        CHECK(calistir8("10 0 0 10 60 0") == "Hata: 2. zaman gecersiz\n");
    }
    TEST_CASE("Ikisi de gecersizse ilki raporlanir") {
        CHECK(calistir8("-1 0 0 10 0 99") == "Hata: 1. zaman gecersiz\n");
    }
    TEST_CASE("Gun sonuna bir saniye") {
        CHECK(calistir8("0 0 1 0 0 0") ==
              "Baslangic: 00:00:01\nBitis: 00:00:00\nFark: 23:59:59\n"
              "Toplam saniye: 86399\nGun degisti: Evet\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: sinir degerler 23:59:59") {
        CHECK(calistir8("0 0 0 23 59 59") ==
              "Baslangic: 00:00:00\nBitis: 23:59:59\nFark: 23:59:59\n"
              "Toplam saniye: 86399\nGun degisti: Hayir\n");
    }
    TEST_CASE("Sinir: negatif saniye") {
        CHECK(calistir8("10 0 -5 11 0 0") == "Hata: 1. zaman gecersiz\n");
    }
    TEST_CASE("Sinir: sadece 2. zamanin saati gecersiz") {
        CHECK(calistir8("10 0 0 -1 0 0") == "Hata: 2. zaman gecersiz\n");
    }
    TEST_CASE("Sinir: borclanmali cikarma") {
        CHECK(calistir8("10 59 59 11 0 1") ==
              "Baslangic: 10:59:59\nBitis: 11:00:01\nFark: 00:00:02\n"
              "Toplam saniye: 2\nGun degisti: Hayir\n");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <istream>
#include <ostream>

void zamanFarki(std::istream& in, std::ostream& out) {
    int s1{0}, d1{0}, n1{0};   // 1. zaman: saat, dakika, saniye
    int s2{0}, d2{0}, n2{0};   // 2. zaman
    in >> s1 >> d1 >> n1 >> s2 >> d2 >> n2;

    // Bölüm 2'de yalnızca if var: her sınırı ayrı kontrol edip hatalı sayıları sayıyoruz.
    int hata1{0};
    if (s1 < 0) { hata1 = hata1 + 1; }
    if (s1 > 23) { hata1 = hata1 + 1; }
    if (d1 < 0) { hata1 = hata1 + 1; }
    if (d1 > 59) { hata1 = hata1 + 1; }
    if (n1 < 0) { hata1 = hata1 + 1; }
    if (n1 > 59) { hata1 = hata1 + 1; }
    if (hata1 != 0) {
        out << "Hata: 1. zaman gecersiz\n";
        return;
    }

    int hata2{0};
    if (s2 < 0) { hata2 = hata2 + 1; }
    if (s2 > 23) { hata2 = hata2 + 1; }
    if (d2 < 0) { hata2 = hata2 + 1; }
    if (d2 > 59) { hata2 = hata2 + 1; }
    if (n2 < 0) { hata2 = hata2 + 1; }
    if (n2 > 59) { hata2 = hata2 + 1; }
    if (hata2 != 0) {
        out << "Hata: 2. zaman gecersiz\n";
        return;
    }

    const int SANIYE_GUN{24 * 60 * 60};
    const int t1{s1 * 3600 + d1 * 60 + n1};
    const int t2{s2 * 3600 + d2 * 60 + n2};

    int fark{t2 - t1};
    if (fark < 0) {
        fark = fark + SANIYE_GUN;   // gece yarısı geçildi
    }

    const int fs{fark / 3600};
    const int fd{fark % 3600 / 60};
    const int fn{fark % 60};

    // İki basamaklı yazdırma: onlar basamağı (x / 10) ve birler basamağı (x % 10).
    // Böylece 7 -> "07" olur; <iomanip> gerekmez.
    out << "Baslangic: " << s1 / 10 << s1 % 10 << ':' << d1 / 10 << d1 % 10 << ':'
        << n1 / 10 << n1 % 10 << '\n';
    out << "Bitis: " << s2 / 10 << s2 % 10 << ':' << d2 / 10 << d2 % 10 << ':'
        << n2 / 10 << n2 % 10 << '\n';
    out << "Fark: " << fs / 10 << fs % 10 << ':' << fd / 10 << fd % 10 << ':'
        << fn / 10 << fn % 10 << '\n';
    out << "Toplam saniye: " << fark << '\n';

    if (t2 < t1) {
        out << "Gun degisti: Evet\n";
    }
    if (t2 >= t1) {
        out << "Gun degisti: Hayir\n";
    }
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Gece yarısı geçişini nasıl ele aldın? `86400` nereden geliyor?" ve "`7`'yi `07` olarak nasıl yazdırdın?"
2. Varyasyon: Farkı ayrıca `Toplam dakika: <tam dakika>` satırıyla ver (artık saniyeler atılır).

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| İki basamak | Her alan için `if (x < 10) { out << "0"; }` | `out << x / 10 << x % 10;` (Bölüm 2) → ileride `std::setw(2)` ve `std::setfill('0')` (`<iomanip>`) | Daha kısa, dallanma yok |
| Tekrarlanan kod | Biçimlendirme 9 kez kopyalanmış | Bölüm 6'da `void ikiBasamak(std::ostream&, int)` fonksiyonu | Tek yerde düzeltme; DRY ilkesi |
| Sihirli sayılar | `3600`, `86400` açıklamasız | `const int SANIYE_GUN{24 * 60 * 60};` | Hesap kendini açıklar |
| Doğrulama | 12 ayrı `if` | Bölüm 5'te `&&` / `||` ile tek koşul | Daha az kod, daha az hata riski |
| Saniyeye çevirme | Saat, dakika, saniyeyi ayrı ayrı çıkarıp "ödünç alma" ile uğraşmak | Önce her zamanı toplam saniyeye çevirip çıkarmak | Ödünç alma hataları tamamen ortadan kalkar |

</details>

---

## Adım 9: Ünite Özeti ve Öz Değerlendirme

> LLM oturum sonunda öz değerlendirmeden sonra doldurur.

### 9.1 Performans tablosu

| Adım | Tur / teslim | İlk | Son | Durum |
|---|---|---|---|---|
| 2–3 Kısa cevaplı sorular | /3 | | | |
| 5 Hata odaklı sorular | /3 | | | |
| 6 Hesap makinesi | /3 | | Rubrik /100 | |
| 7 Basamak analizi | /3 | | Rubrik /100 | |
| 8 Zaman farkı (isteğe bağlı) | /3 | | Rubrik /100 | |

### 9.2 Ünitenin önemli noktaları
1. Her program `main`'den başlar; `#include` önişlemcide, sözdizimi derlemede, eksik `main` bağlamada yakalanır.
2. Girdi `std::cin >>`, çıktı `std::cout <<`; satır sonu için `'\n'`.
3. Değişkenler `{}` ile başlatılır; yazma eski değeri siler, okuma değiştirmez.
4. Tam sayı bölmesi kesirli kısmı atar, sıfıra doğru keser; `%` negatiflerde negatif olabilir; sıfıra bölme tanımsızdır.
5. `=` ve `==` farkı ile `if (...);` tuzağı en sık mantık hatalarıdır.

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
- Sonraki ünitenin aralıklı tekrar soruları için aday kavramlar: tam sayı bölmesi ve `%` (H7, H13), `=`/`==` (H5), `if (...);` (H6), öncelik (H9). Öğrencinin zayıf olduğu kavramlar önceliklidir.
- Ek alıştırma: Deitel Bölüm 2 alıştırmaları 2.16–2.19 (aritmetik ve karşılaştırma) ve 2.28 (basamak ayırma). Numaralar 10. baskıya göredir.

---

## Gelişim Raporu (öğrencinin kendisi için)

> LLM ünite sonunda doldurur. Öğrenci kaydedip sonraki ünitede LLM'e verebilir.

| Alan | İçerik |
|---|---|
| Ünite / tarih | Ünite 2 / |
| Toplam süre | (hedef ≈ 3,9 saat) |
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
ogrenci: ""
unite: 2
mevcut_adim: 1
adim1_kontrol_hatalari: {}   # ör. { O3: 2, O5: 1 }
adim2_turlar: []
adim2_destekli: false
adim5_turlar: []
adim5_destekli: false
vurgulanan_hatalar: []
pas_veya_yanlis: []        # tur sonundaki tekrarda da doğru yapılamayanlar, ör. [S4, Q12]
adim6: { teslim: 0, testler: "0/7", destekli: false, rubrik: null }
adim7: { teslim: 0, testler: "0/9", destekli: false, rubrik: null }
adim8: { teslim: 0, testler: "0/12", destekli: false, rubrik: null, atlandi: false }
ipucu_kullanimi: {}
aralikli_tekrara_aktarilacak: []
notlar: ""
```
