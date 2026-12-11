---
unite_no: 3
unite_basligi: "Sınıflara, Nesnelere, Üye Fonksiyonlara ve String'e Giriş"
kaynak: "Deitel & Deitel, C++ How to Program, 10. baskı (2017), Bölüm 3: Introduction to Classes, Objects, Member Functions and Strings (3.1–3.7)"
cpp_standardi: "C++20"
onkosul_uniteler: [1, 2]
gecis_esigi: 80
soru_turu_tekrar_hakki: 2
kod_tekrar_hakki: 2
adim8_zorunlu: false
test_cercevesi: doctest 2.4.11
kullanim: "Bireysel çalışma, LLM eğitmen eşliğinde"
kod_klasoru: "kod/"
surum: 2.0
---

# Ünite 3: Sınıflara, Nesnelere, Üye Fonksiyonlara ve String'e Giriş

> **Kaynak:** Deitel, *C++ How to Program*, 10. baskı, Bölüm 3 (3.1–3.7): *Introduction to Classes, Objects, Member Functions and Strings*.
> **Önkoşul:** Ünite 1 (sınıf ve nesne kavramları) ve Ünite 2 (girdi/çıktı, aritmetik, `if`).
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
1. Veri üyeleri ve üye fonksiyonları olan bir sınıf tanımlar, ondan nesneler oluşturur ve üye fonksiyonlarını çağırır.
2. Veri üyelerini `private` yapıp `public` set/get fonksiyonlarıyla erişim sağlar; değiştirmeyen fonksiyonları `const` işaretler.
3. Nesneleri yapıcı (constructor) ve üye başlatıcı listesiyle başlatır.
4. `std::string` ve `std::getline` kullanır; set fonksiyonlarında ve yapıcılarda verileri `if` ile doğrular.

### 0.2 Süre planı

| Adım | İçerik | Hedef süre | Zorunlu mu? |
|---|---|---|---|
| 1 | Özet metni, bölüm bölüm + bölüm başına 3 kontrol sorusu | 40 dk | Evet |
| 2–3 | 20 kısa cevaplı soru + değerlendirme | 35 dk | Evet |
| 4 | Ön sınama + hata tablosu | 20 dk | Evet |
| 5 | 20 hata odaklı soru | 30 dk | Evet |
| 6 | Kolay: Ogrenci sınıfı | 30 dk | Evet |
| 7 | Orta: Hesap sınıfı | 60 dk | Evet |
| 8 | Zor: Saat sınıfı | 90 dk | İsteğe bağlı |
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
Bölüm 3'te karar yapısı olarak yine yalnızca tek seçimli `if` kullanılır; `else`, döngüler ve `bool` türü Ünite 4'te, `&&`, `||`, `!` Ünite 5'te gelir. Görevler bunlar olmadan çözülebilir; öğrenci biliyorsa kullanabilir, puan kırılmaz.

---

## Adım 1: Özet Metin

> Bölüm bölüm okunur. Her bölümden sonra `ilerle` yazın; LLM o bölümle ilgili 3 çoktan seçmeli soru sorar. 2 veya 3 hata yaparsanız bölümü yeniden okumanız önerilir. Bu sorular puanlanmaz.

### Ö1. Sınıf tanımlamak ve nesne oluşturmak
Ünite 1'de sınıfı "plan", nesneyi "o plandan üretilmiş örnek" olarak tanımladık. C++'ta bir sınıf, kendi tanımladığınız yeni bir **veri türüdür**:

```cpp
#include <string>

class Hesap {                       // sınıf tanımı başlar
public:                             // dışarıdan erişilebilen kısım
    void setSahip(std::string ad) { // üye fonksiyon
        sahip = ad;
    }
    std::string getSahip() const {  // const: nesneyi değiştirmez
        return sahip;
    }
private:                            // yalnızca sınıfın içinden erişilebilir
    std::string sahip;              // veri üyesi
};                                  // ; unutulmamalı!
```

```cpp
Hesap h1;                           // Hesap türünden bir nesne
Hesap h2;                           // aynı plandan ikinci nesne
h1.setSahip("Ayse");                // nokta operatörüyle üye fonksiyon çağrısı
std::cout << h1.getSahip() << '\n'; // Ayse
```

- `class` anahtar sözcüğü, ardından sınıf adı (genellikle büyük harfle) ve `{ … };` gövdesi gelir. Gövdeden sonraki **`;` zorunludur**.
- Her nesnenin **kendi** veri üyeleri vardır: `h1`'in sahibini değiştirmek `h2`'yi etkilemez.
- Üye fonksiyon, nesne adı + nokta + fonksiyon adı ile çağrılır: `h1.setSahip("Ayse")`. Parantez içindeki değerler **argüman**, fonksiyon tanımındaki değişkenler **parametre**dir.
- Sınıflar genellikle `Hesap.h` gibi bir başlık dosyasına yazılır ve `#include "Hesap.h"` ile (çift tırnakla) eklenir. Standart kütüphane başlıkları `< >` ile eklenir.

<details>
<summary>Ö1 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K1.1 | Sınıf tanımının kapanış süslü parantezinden sonra ne gelmelidir? | A) Hiçbir şey<br>B) `;`<br>C) `:`<br>D) `return 0;` | B | Sınıf tanımı `};` ile biter. Unutulursa derleyici çoğu zaman sonraki satırda anlaşılması zor bir hata verir. |
| K1.2 | `Hesap h1, h2; h1.setSahip("Ali");` sonrası `h2.getSahip()` ne döndürür? | A) `"Ali"`<br>B) Boş string<br>C) Derleme hatası<br>D) `"h1"` | B | Her nesnenin kendi veri üyeleri vardır; `h1`'i değiştirmek `h2`'yi etkilemez. |
| K1.3 | Kendi yazdığınız `Hesap.h` dosyası nasıl eklenir? | A) `#include <Hesap.h>`<br>B) `#include "Hesap.h"`<br>C) `include Hesap.h;`<br>D) `#import Hesap` | B | Kendi başlık dosyalarınız çift tırnakla, standart kütüphane başlıkları `< >` ile eklenir. |

</details>

### Ö2. Veri üyeleri, erişim belirleyicileri ve set/get fonksiyonları
- **Veri üyesi**, sınıfın içinde ama üye fonksiyonların dışında tanımlanan değişkendir; nesne yaşadığı sürece yaşar. Bir fonksiyonun içinde tanımlanan değişken ise **yerel değişkendir** ve fonksiyon bitince yok olur.
- `public:` sonrasındaki üyelere herkes erişebilir; `private:` sonrasındakilere yalnızca sınıfın kendi üye fonksiyonları erişebilir. **Sınıfta varsayılan erişim `private`tır.**
- İyi tasarım kuralı: **veri üyeleri `private`, arayüz fonksiyonları `public`**. Bu **veri gizleme**dir. Dışarıdaki kod `h1.sahip = "X";` yazamaz; derleme hatası alır.
- **Set fonksiyonu** (değiştirici) veriyi değiştirir, **get fonksiyonu** (erişici) değeri döndürür. Böylece veri yalnızca sınıfın denetlediği yollardan değişir.
- Nesneyi değiştirmeyen üye fonksiyonun sonuna **`const`** yazılır: `std::string getSahip() const`. `const` bir fonksiyon içinde veri üyesine atama yapılırsa derleme hatası alınır. `const` nesneler üzerinde yalnızca `const` fonksiyonlar çağrılabilir.
- `return` ifadesi fonksiyonun sonucunu çağıran yere geri gönderir. Dönüş türü `void` olan fonksiyon değer döndürmez.

<details>
<summary>Ö2 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K2.1 | Bir sınıfta erişim belirleyicisi yazılmamış üyeler nasıl erişilir? | A) `public`<br>B) `private`<br>C) Her ikisi<br>D) Hiç erişilemez | B | `class` içinde varsayılan erişim `private`tır. |
| K2.2 | `sahip` private bir veri üyesiyse `main` içinde `h1.sahip = "X";` ne olur? | A) Çalışır<br>B) Derleme hatası<br>C) Çalışma zamanı hatası<br>D) Uyarı verip çalışır | B | Private üyelere sınıf dışından erişim derleme hatasıdır; değiştirmek için set fonksiyonu kullanılır. |
| K2.3 | `int getBakiye() const` içindeki `const` ne anlama gelir? | A) Dönen değer değiştirilemez<br>B) Fonksiyon nesnenin veri üyelerini değiştirmez<br>C) Fonksiyon yalnızca bir kez çağrılabilir<br>D) Fonksiyon private'tır | B | Sondaki `const`, fonksiyonun nesneyi değiştirmeyeceğini garanti eder ve `const` nesnelerde çağrılabilmesini sağlar. |

</details>

### Ö3. `std::string` ve `std::getline`
- `std::string` (`#include <string>`) bir karakter dizisini tutan standart kütüphane sınıfıdır. `"Ayse"` bir **dize sabitidir**, `std::string ad{"Ayse"};` ise bir string **nesnesidir**.
- Stringler `==`, `!=` ile karşılaştırılabilir ve `<<` ile yazdırılabilir. `ad.size()` karakter sayısını verir; `ad == ""` boş olup olmadığını sınar.
- `std::cin >> ad;` **ilk boşlukta durur**: kullanıcı `Ayse Yilmaz` yazarsa yalnızca `Ayse` okunur.
- Bir satırın tamamını okumak için `std::getline(std::cin, ad);` kullanılır. `getline`, satır sonu karakterine kadar okur ve satır sonunu atar.

```cpp
std::string adSoyad;
std::cout << "Adinizi girin: ";
std::getline(std::cin, adSoyad);     // "Ayse Yilmaz" tamamen okunur
```

<details>
<summary>Ö3 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K3.1 | Kullanıcı `Ayse Yilmaz` yazdığında `std::cin >> ad;` sonrası `ad` nedir? | A) `Ayse Yilmaz`<br>B) `Ayse`<br>C) `Yilmaz`<br>D) Boş | B | `>>` ilk boşlukta durur. Satırın tamamı için `getline` gerekir. |
| K3.2 | Bir satırın tamamını okuyan doğru çağrı hangisidir? | A) `std::getline(ad);`<br>B) `std::cin.getline >> ad;`<br>C) `std::getline(std::cin, ad);`<br>D) `std::cin >> getline(ad);` | C | `getline` ilk argüman olarak akışı, ikinci olarak string'i alır. |
| K3.3 | `std::string` kullanmak için hangi başlık eklenmelidir? | A) `<iostream>`<br>B) `<string>`<br>C) `<str>`<br>D) `"string.h"` | B | `<string>` başlığı `std::string` sınıfını tanımlar. |

</details>

### Ö4. Yapıcılar (constructor)
Yeni oluşturulan bir nesnenin veri üyelerinin anlamlı başlangıç değerleri olmalıdır. Bunu **yapıcı** sağlar:

```cpp
class Hesap {
public:
    explicit Hesap(std::string ilkSahip) : sahip{ilkSahip} {  // üye başlatıcı listesi
    }
    // …
private:
    std::string sahip;
    int bakiye{0};                     // sınıf içi varsayılan değer
};

Hesap h1{"Ayse"};                      // yapıcı çağrılır
```

- Yapıcının adı **sınıfın adıyla aynıdır** ve **dönüş türü yoktur** (`void` bile yazılmaz).
- `: sahip{ilkSahip}` kısmı **üye başlatıcı listesidir**; veri üyesini gövde çalışmadan önce başlatır.
- Hiç yapıcı yazılmazsa derleyici parametresiz bir **varsayılan yapıcı** üretir. Parametreli bir yapıcı yazarsanız varsayılan yapıcı artık üretilmez: `Hesap h;` derlenmez.
- Tek parametreli yapıcılar **`explicit`** yazılır; böylece derleyici bir string'i kendiliğinden `Hesap`'a çeviremez.
- `int bakiye{0};` gibi **sınıf içi başlatıcılar**, yapıcı başka bir değer vermediğinde kullanılır.

<details>
<summary>Ö4 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K4.1 | Yapıcı için hangisi doğrudur? | A) Dönüş türü `void` olmalıdır<br>B) Adı sınıfın adıyla aynıdır ve dönüş türü yoktur<br>C) Adı her zaman `init`'tir<br>D) Elle çağrılması gerekir | B | Yapıcı nesne oluşturulurken otomatik çağrılır; dönüş türü yazılmaz. |
| K4.2 | Sınıfta yalnızca `Hesap(std::string s)` yapıcısı varsa `Hesap h;` ne olur? | A) Sahibi boş bir hesap oluşur<br>B) Derleme hatası: varsayılan yapıcı yok<br>C) Çalışma zamanı hatası<br>D) Derleyici `s` için `"h"` kullanır | B | Parametreli bir yapıcı yazılınca derleyici varsayılan yapıcıyı üretmez. |
| K4.3 | `Hesap(std::string s) : sahip{s} {}` içindeki `: sahip{s}` nedir? | A) Kalıtım<br>B) Üye başlatıcı listesi<br>C) Yorum<br>D) Varsayılan parametre | B | Üye başlatıcı listesi veri üyelerini yapıcı gövdesinden önce başlatır. |

</details>

### Ö5. Veri doğrulama
Set fonksiyonları ve yapıcılar, gelen değeri kabul etmeden önce **doğrulamalıdır**:

```cpp
void yatir(int miktar) {
    if (miktar > 0) {                  // yalnızca pozitif miktar kabul edilir
        bakiye = bakiye + miktar;
    }
}
```

- Geçersiz değer gelirse nesne **tutarlı** bir durumda kalmalıdır: ya değer reddedilir (eski değer korunur) ya da güvenli bir değer atanır (ör. 0).
- Doğrulama kuralı sınıfın içinde tek yerde durursa, sınıfı kullanan her program bu kuraldan otomatik olarak yararlanır.
- Bir doğrulama birden çok koşul içeriyorsa (ör. hem pozitif hem bakiyeden küçük), Bölüm 3'te bunu iç içe `if` ile yazarız; Ünite 5'te `&&` ile kısaltmayı öğreneceğiz.

<details>
<summary>Ö5 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K5.1 | `yatir(-50)` çağrıldığında iyi tasarlanmış bir `Hesap` ne yapmalıdır? | A) Bakiyeden 50 düşmeli<br>B) İşlemi reddetmeli, bakiye değişmemeli<br>C) Programı kapatmalı<br>D) Bakiyeyi 0 yapmalı | B | Geçersiz değer gelince nesne tutarlı kalmalı; reddetmek en güvenli yoldur. |
| K5.2 | Doğrulama kodu nereye yazılmalıdır? | A) Sınıfı kullanan her `main` fonksiyonuna<br>B) Sınıfın set fonksiyonlarına ve yapıcısına<br>C) Yorum satırına<br>D) Hiçbir yere | B | Kural sınıfın içinde tek yerde olursa her kullanıcı ondan otomatik yararlanır. |
| K5.3 | Bölüm 3 araçlarıyla "miktar pozitifse **ve** bakiyeden küçük veya eşitse" koşulu nasıl yazılır? | A) İç içe iki `if`<br>B) Tek `if (miktar > 0 bakiye)`<br>C) `if (miktar > 0 > bakiye)`<br>D) Yazılamaz | A | Ünite 5'te `&&` gelene kadar iki koşul iç içe `if` ile yazılır. C derlenir ama yanlış anlamdadır. |

</details>

### Ö6. Yazılım mühendisliği bakışı: arayüz ve UML
- Sınıfın **arayüzü** (public üye fonksiyonları), sınıfı kullanan programcının bilmesi gereken tek şeydir. **Uygulama** (private veri ve fonksiyon gövdeleri) gizlidir ve sonradan değiştirilebilir.
- Örneğin bakiye önce `int`, sonra kuruş cinsinden başka bir türde tutulabilir; `getBakiye()` aynı kaldıkça kullanan kod değişmez.
- **UML sınıf diyagramı** üç bölmeden oluşur: sınıf adı, öznitelikler (veri üyeleri), işlemler (üye fonksiyonlar). `-` private, `+` public anlamına gelir:

```text
+---------------------------+
| Hesap                     |
+---------------------------+
| - sahip : string          |
| - bakiye : int            |
+---------------------------+
| + Hesap(ilkSahip : string)|
| + yatir(miktar : int)     |
| + getBakiye() : int       |
+---------------------------+
```

<details>
<summary>Ö6 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K6.1 | UML sınıf diyagramında `-` işareti ne anlama gelir? | A) public<br>B) private<br>C) çıkarma<br>D) const | B | `-` private, `+` public üyeleri gösterir. |
| K6.2 | Sınıfın "arayüzü" nedir? | A) Private veri üyeleri<br>B) Public üye fonksiyonları<br>C) Başlık dosyasının adı<br>D) `main` fonksiyonu | B | Sınıfı kullanan programcı yalnızca public fonksiyonları bilir. |
| K6.3 | `getBakiye()` aynı kalırken bakiyenin içeride saklanma biçimi değişirse sınıfı kullanan kod ne olur? | A) Mutlaka değiştirilmelidir<br>B) Değişmeden çalışmaya devam eder<br>C) Derlenmez<br>D) Yeniden yazılmalıdır | B | Bilgi gizlemenin faydası budur: uygulama değişir, arayüz aynı kalır. |

</details>

### Ö7. Önceki ünitelerle bağlantı
- **Ünite 1:** Kapsülleme ve bilgi gizleme kavramları burada `private` veri + `public` fonksiyon olarak koda dönüşür.
- **Ünite 2:** Üye fonksiyonların gövdesinde aritmetik, `<<`, `>>` ve tek seçimli `if` aynen kullanılır. Ünite 2'de `in`/`out` parametreli fonksiyon iskeletleri gördünüz; burada `yazdir(std::ostream& out) const` gibi üye fonksiyonlar aynı fikri kullanır.
- Ünite 2'deki `/` ve `%` ile basamak ayırma ve iki basamaklı yazdırma (`x / 10 << x % 10`) Adım 8'de yeniden işinize yarayacak.

<details>
<summary>Ö7 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K7.1 | Ünite 1'deki "bilgi gizleme" kavramı C++'ta hangi araçla gerçekleştirilir? | A) `#include`<br>B) `private` veri üyeleri<br>C) `main`<br>D) Yorumlar | B | Private veri üyeleri dışarıdan doğrudan erişilemez; yalnızca arayüz kullanılır. |
| K7.2 | `int t{7};` için `t / 10` ve `t % 10` kaçtır? | A) 0 ve 7<br>B) 0,7 ve 0<br>C) 7 ve 0<br>D) 1 ve 7 | A | Tam sayı bölmesi kesirli kısmı atar: `7 / 10 == 0`, `7 % 10 == 7`. Bu, `07` yazdırmak için kullanılır. |
| K7.3 | Bir üye fonksiyonun içinde `if (x > 0);` yazılırsa ne olur? | A) Derleme hatası<br>B) Koşul ne olursa olsun alttaki satır çalışır<br>C) Fonksiyon hiç çalışmaz<br>D) Sorun yoktur | B | Ünite 2'deki tuzak: `;` boş gövde oluşturur. Sınıf içinde de aynıdır. |

</details>

### Ö8. Akılda tutulacak 10 nokta
1. Sınıf tanımı `};` ile biter.
2. Her nesnenin kendi veri üyeleri vardır.
3. Sınıfta varsayılan erişim `private`tır; veri üyelerini `private` tutun.
4. Nesneyi değiştirmeyen üye fonksiyonları `const` yapın.
5. Yapıcının adı sınıfın adıdır; dönüş türü yoktur.
6. Parametreli yapıcı yazınca varsayılan yapıcı kaybolur.
7. Tek parametreli yapıcıları `explicit` yapın.
8. Veri üyelerini üye başlatıcı listesinde veya sınıf içi başlatıcıyla başlatın.
9. `>>` boşlukta durur, `getline` satırın tamamını okur.
10. Doğrulamayı set fonksiyonlarına ve yapıcıya koyun; geçersiz değerde nesne tutarlı kalsın.

### Ö9. Terimler sözlüğü

| Türkçe | İngilizce (Deitel) | Kısa tanım |
|---|---|---|
| Sınıf | Class | Kullanıcı tanımlı veri türü |
| Nesne / örnek | Object / instance | Bir sınıf türünden değişken |
| Veri üyesi | Data member | Sınıf içinde tanımlanan, nesneyle yaşayan değişken |
| Üye fonksiyon | Member function | Sınıfa ait fonksiyon |
| Erişim belirleyici | Access specifier | `public`, `private` |
| Set / get fonksiyonu | Set / get function (mutator / accessor) | Veriyi değiştiren / döndüren fonksiyon |
| Yapıcı | Constructor | Nesne oluşurken otomatik çağrılan özel fonksiyon |
| Varsayılan yapıcı | Default constructor | Parametresiz yapıcı |
| Üye başlatıcı listesi | Member-initializer list | `: uye{deger}` biçimindeki başlatma |
| Yerel değişken | Local variable | Fonksiyon içinde tanımlanan, fonksiyon bitince yok olan değişken |
| Parametre / argüman | Parameter / argument | Fonksiyon tanımındaki değişken / çağrıda verilen değer |
| Veri gizleme | Data hiding | Veri üyelerini private yapıp arayüzle erişim |
| Arayüz / uygulama | Interface / implementation | Public fonksiyonlar / gizli ayrıntılar |
| Nokta operatörü | Dot operator | `nesne.uye` erişimi |

---

## Adım 2: Kısa Cevaplı Açık Uçlu Sorular (20 soru)

> Sorular LLM tarafından **tek tek** sorulur. Her cevabı 1–3 cümle veya kısa bir kod parçası olarak yazın. Bilmiyorsanız `pas` yazın. Yanlış, kısmen doğru veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.
> S18–S20 aralıklı tekrar soruları Ünite 1 ve 2'den gelir.

| # | Soru | Bölüm | Tür |
|---|---|---|---|
| S1 | Veri üyesi ile yerel değişken arasındaki fark nedir? | Ö2 | Hatırlama |
| S2 | Yapıcının iki ayırt edici sözdizimi özelliğini yazın. | Ö4 | Hatırlama |
| S3 | `std::string` kullanmak için hangi başlık eklenir ve bir satırın tamamı hangi fonksiyonla okunur? | Ö3 | Hatırlama |
| S4 | Veri üyelerini `private` yapıp set/get fonksiyonları yazmak, `public` veri üyelerine göre ne kazandırır? | Ö2, Ö5 | Anlama |
| S5 | Bir üye fonksiyonun sonuna `const` yazmak ne anlama gelir? Hangi fonksiyonlara yazılmalıdır? | Ö2 | Anlama |
| S6 | Sınıfa `Hesap(std::string s)` yapıcısını ekledikten sonra eskiden derlenen `Hesap h;` satırı neden derlenmez? | Ö4 | Anlama |
| S7 | Tek parametreli yapıcıların `explicit` yazılmasının nedeni nedir? | Ö4 | Anlama |
| S8 | `Hesap a{"Ali"}; Hesap b{"Veli"}; a.yatir(50); b.yatir(20); a.yatir(5);` sonrası `a.getBakiye()` ve `b.getBakiye()` kaçtır? (Başlangıç bakiyeleri 0, `yatir` pozitif miktarı ekler.) | Ö1, Ö5 | Kod izleme |
| S9 | Kullanıcı `Deniz Kaya` yazıp Enter'a basıyor. `std::cin >> ad;` ile `std::getline(std::cin, ad);` sonrası `ad` ayrı ayrı nedir? | Ö3 | Kod izleme |
| S10 | `void setYas(int y) { if (y >= 0) { yas = y; } }` için `setYas(20); setYas(-3);` sonrası `yas` kaçtır? Neden? | Ö5 | Kod izleme |
| S11 | `class Nokta { int x{0}; public: int getX() const { return x; } };` sınıfında `x` hangi erişimdedir? `Nokta p; p.x = 5;` derlenir mi? | Ö2 | Kod izleme |
| S12 | Bu sınıf neden derlenmez? `class Kare { public: int getKenar() const { return kenar; } private: int kenar{1}; }` (sonrasında başka kod var) | Ö1 | Hata bulma |
| S13 | `int getBakiye() const { bakiye = 0; return bakiye; }` neden derlenmez? | Ö2 | Hata bulma |
| S14 | `void Hesap(std::string s) : sahip{s} {}` yapıcısındaki hata nedir? | Ö4 | Hata bulma |
| S15 | `Kitap` sınıfı için `private` bir `std::string baslik` veri üyesi ile `setBaslik` ve `getBaslik` fonksiyonlarını yazın. | Ö1, Ö2 | Uygulama |
| S16 | `Termometre` sınıfına, sıcaklığı yalnızca −50 ile 60 arasındaysa kabul eden `setSicaklik(int s)` fonksiyonunu yalnızca `if` kullanarak yazın. | Ö5 | Uygulama |
| S17 | `Ogrenci` sınıfı için, adı alan ve `explicit` olan, üye başlatıcı listesi kullanan bir yapıcı yazın. | Ö4 | Uygulama |
| S18 | `-17 / 5` ve `-17 % 5` kaçtır? | Ünite 2 | Aralıklı tekrar |
| S19 | `if (x = 5)` ile `if (x == 5)` arasındaki fark nedir? | Ünite 2 | Aralıklı tekrar |
| S20 | Program derlendi ama yanlış sonuç veriyor. Bu ne tür bir hatadır? Derleyici neden yakalayamaz? | Ünite 1 | Aralıklı tekrar |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Beklenen cevap | Tam puan için anahtar kavramlar | Kısmi puan (0,5) koşulu | Kabul edilen alternatifler |
|---|---|---|---|---|
| S1 | Veri üyesi sınıf içinde, fonksiyonların dışında tanımlanır ve nesne yaşadıkça yaşar; yerel değişken fonksiyon içinde tanımlanır ve fonksiyon bitince yok olur. | tanım yeri; yaşam süresi | Biri | — |
| S2 | Adı sınıfın adıyla aynı; dönüş türü yok. | ad; dönüş türü yok | Biri | "otomatik çağrılır" ek bilgi |
| S3 | `<string>`; `std::getline(std::cin, s)` | başlık; getline | Biri | — |
| S4 | Veri yalnızca sınıfın denetlediği yollardan değişir (doğrulama yapılabilir); iç yapı değişse de kullanan kod etkilenmez. | doğrulama/denetim; bilgi gizleme | Biri | — |
| S5 | Fonksiyon nesnenin veri üyelerini değiştirmez; get gibi yalnızca okuyan fonksiyonlara yazılır. `const` nesnelerde yalnızca bunlar çağrılabilir. | değiştirmeme; okuyan fonksiyonlar | Biri | — |
| S6 | Parametreli yapıcı yazılınca derleyici varsayılan (parametresiz) yapıcıyı üretmez. | varsayılan yapıcı üretilmez | — | — |
| S7 | Derleyicinin tek argümanı kendiliğinden o sınıf türüne çevirmesini (örtük dönüşüm) engeller. | örtük dönüşümü engelleme | "hata önler" ama nedensiz | — |
| S8 | `a`: 55, `b`: 20 | iki değer; nesneler bağımsız | Biri | — |
| S9 | `>>`: `Deniz`; `getline`: `Deniz Kaya` | iki değer | Biri | — |
| S10 | 20. `-3` doğrulamadan geçemez, eski değer korunur. | 20; doğrulama | Değer doğru, neden yok | — |
| S11 | `private` (sınıfta varsayılan erişim). Derlenmez. | private; derlenmez | Biri | — |
| S12 | Sınıf tanımı `};` ile bitmeli; `;` eksik. | eksik `;` | — | — |
| S13 | `const` fonksiyon veri üyesini değiştiremez; `bakiye = 0` ataması yasak. | const; değiştirme yasağı | — | — |
| S14 | Yapıcının dönüş türü olmaz; `void` kaldırılmalı. | dönüş türü yok | — | — |
| S15 | `class Kitap { public: void setBaslik(std::string b) { baslik = b; } std::string getBaslik() const { return baslik; } private: std::string baslik; };` | private veri; set; const get | `const` eksik veya biri eksik | Farklı parametre adları |
| S16 | `void setSicaklik(int s) { if (s >= -50) { if (s <= 60) { sicaklik = s; } } }` | iki sınır; iç içe if; yalnızca geçerlide atama | Bir sınır eksik | Sınırlar dahil/hariç açıkça belirtilmişse |
| S17 | `explicit Ogrenci(std::string ilkAd) : ad{ilkAd} {}` | explicit; üye başlatıcı listesi | Biri eksik | — |
| S18 | −3 ve −2 | iki değer | Biri | — |
| S19 | `=` atama yapar (koşul atanan değere göre doğru olur, `x` değişir); `==` karşılaştırır. | atama; karşılaştırma | Biri | — |
| S20 | Mantık hatası; sözdizimi doğru olduğu için derleyici niyeti bilemez. | mantık hatası; niyet | Biri | — |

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
| Ö1 Sınıf ve nesne | S8, S12, S15 |
| Ö2 Erişim, set/get, const | S1, S4, S5, S11, S13, S15 |
| Ö3 string ve getline | S3, S9 |
| Ö4 Yapıcılar | S2, S6, S7, S14, S17 |
| Ö5 Veri doğrulama | S4, S8, S10, S16 |
| Ö6 Arayüz ve UML | S4 |
| Ö7 Önceki üniteler | S18, S19, S20 |

### 3.3 Karar
- **≥ %80:** Adım 4'e geçilir.
- **< %80, tekrar hakkı varsa:** Yeniden okuma listesi → yeni varyant sorularla Adım 2.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 4: Sık Yapılan Hatalar

### 4.1 Ön sınama (tabloyu açmadan önce, puanlanmaz)

Her kod parçası için: Bir sorun var mı? Varsa derleme hatası mı, yanlış sonuç mu?

| # | Kod | İlgili hata |
|---|---|---|
| Ö-S1 | `class A { public: int x; }`<br>`int main() { A a; }` | H1 |
| Ö-S2 | `class B { int deger{0}; };`<br>`B b; b.deger = 3;` | H2 |
| Ö-S3 | `std::string getAd() { return ad; }` (`const` nesnede çağrılıyor) | H5 |
| Ö-S4 | `class C { public: C(int x) {} };`<br>`C c;` | H7 |
| Ö-S5 | `std::cin >> adSoyad;` (kullanıcı `Ali Can` yazıyor) | H9 |

### 4.2 Hata tablosu

| # | Hata | Hatalı kod | Doğru kod | Neden olur? | Belirti | Kaynak |
|---|---|---|---|---|---|---|
| H1 | Sınıf sonunda `;` unutmak | `class A { … }` | `class A { … };` | Fonksiyon gövdelerinde `;` olmadığı için alışkanlık | Derleme: hata çoğu zaman **sonraki** satırda | 3.3 |
| H2 | Private üyeye dışarıdan erişmek | `h.bakiye = 100;` | `h.yatir(100);` | Varsayılan erişimin `private` olduğunu unutmak | Derleme: "is private within this context" | 3.3 |
| H3 | Veri üyelerini `public` yapmak | `public: int bakiye;` | `private: int bakiye;` + set/get | Kısa yol gibi görünür | Doğrulama atlanabilir, tutarsız nesneler | 3.5 |
| H4 | Fonksiyon çağrısında parantezi unutmak | `h.getBakiye` | `h.getBakiye()` | Veri üyesi gibi düşünmek | Derleme hatası | 3.3 |
| H5 | Get fonksiyonuna `const` yazmamak | `int getX() { … }` | `int getX() const { … }` | `const`'un önemini bilmemek | `const` nesnede çağrılınca derleme hatası | 3.3 |
| H6 | Yapıcıya dönüş türü yazmak | `void Hesap(…)` | `Hesap(…)` | Diğer fonksiyonlara benzetmek | Derleme hatası | 3.4 |
| H7 | Varsayılan yapıcı olduğunu varsaymak | Parametreli yapıcı varken `Hesap h;` | `Hesap h{"Ali"};` veya ayrıca varsayılan yapıcı tanımlamak | Derleyicinin her zaman üreteceğini sanmak | Derleme: "no matching constructor" | 3.4 |
| H8 | Parametre ile veri üyesine aynı adı verip gölgelemek | `void setAd(std::string ad) { ad = ad; }` | `void setAd(std::string yeniAd) { ad = yeniAd; }` | Yerel ad veri üyesini gizler | Mantık: veri üyesi değişmez | 3.3 |
| H9 | Boşluklu metni `>>` ile okumak | `std::cin >> adSoyad;` | `std::getline(std::cin, adSoyad);` | `>>` boşlukta durur | Yalnızca ilk kelime okunur | 3.3 |
| H10 | Veri üyesini başlatmamak | `int bakiye;` (yapıcıda değer yok) | `int bakiye{0};` | Yerel değişkenler gibi belirsiz kalır | Tanımsız / rastgele bakiye | 3.4, 3.6 |
| H11 | Set fonksiyonunda doğrulama yapmamak | `void yatir(int m) { bakiye = bakiye + m; }` | `if (m > 0) { … }` | "Kullanıcı doğru değer girer" varsayımı | Negatif yatırma bakiyeyi düşürür | 3.6 |
| H12 | Doğrulamayı yalnızca `main`'e koymak | `main`'de `if (m > 0) h.yatir(m);` | Kontrol `yatir` içinde | Sınıfın sorumluluğunu dışarı taşımak | Başka bir programda kural unutulur | 3.6 |
| H13 | Yerel değişkeni veri üyesi sanmak | Fonksiyon içinde `int bakiye{0};` tanımlayıp üyeyi güncellediğini sanmak | Veri üyesini doğrudan kullanmak | Aynı ad, farklı değişken | Mantık: üye değişmez | 3.3 |
| H14 | Kendi başlığını `< >` ile eklemek | `#include <Hesap.h>` | `#include "Hesap.h"` | İki biçimin farkını bilmemek | Derleme: dosya bulunamadı | 3.3 |
| H15 | Tek parametreli yapıcıyı `explicit` yapmamak | `Hesap(std::string s)` | `explicit Hesap(std::string s)` | Örtük dönüşümü bilmemek | Beklenmedik dönüşümler; derleyici hatayı yakalayamaz | 3.4 |

### 4.3 Tekrar turu vurgu biçimi
Tekrar turunda öğrencinin hata yaptığı satırlar **⚠** ve kalın yazıyla işaretlenir, altına not eklenir:

> **Dikkat (H8):** `ad = ad;` yazdın; iki `ad` de parametreyi gösterir, veri üyesi değişmez. Kendine sor: "Bu satırdaki ad hangi değişken? Parametrenin adı veri üyesiyle aynı mı?"

---

## Adım 5: Hata Odaklı Sorular (20 soru)

> Sorular tek tek sorulur. Çoktan seçmelilerde tek harf, diğerlerinde 1–3 cümle yazın. Bilmiyorsanız `pas` yazın. Yanlış veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.

| # | Tür | Soru | Ölçülen hata |
|---|---|---|---|
| Q1 | Çoktan seçmeli | `class A { int x; }` satırından sonra gelen `int main() {` satırında derleme hatası alındı. Gerçek hata nedir?<br>A) `main` yanlış yazılmış B) Sınıf sonunda `;` eksik C) `int x` başlatılmamış D) `#include` eksik | H1 |
| Q2 | Çoktan seçmeli | `class B { int d{0}; public: int getD() const { return d; } };` için hangisi derlenir?<br>A) `B b; b.d = 1;` B) `B b; int k = b.getD();` C) `B b; b.getD = 1;` D) `B.d = 1;` | H2, H4 |
| Q3 | Çoktan seçmeli | `const Hesap h{"Ali"}; h.getBakiye();` derleme hatası veriyor. En olası neden?<br>A) `getBakiye` private B) `getBakiye` `const` değil C) `h` başlatılmamış D) `Hesap` sınıfı yok | H5 |
| Q4 | Çoktan seçmeli | Hangisi doğru bir yapıcı bildirimidir?<br>A) `void Kitap(std::string b);` B) `int Kitap();` C) `explicit Kitap(std::string b);` D) `Kitap Kitap();` | H6, H15 |
| Q5 | Çoktan seçmeli | `class T { public: explicit T(int v) : x{v} {} private: int x; };` için hangisi derlenir?<br>A) `T t;` B) `T t{5};` C) `T t = T;` D) `T();` | H7 |
| Q6 | Çoktan seçmeli | `void setAd(std::string ad) { ad = ad; }` çağrıldıktan sonra veri üyesi `ad` için doğru ifade hangisi?<br>A) Yeni değeri alır B) Değişmez C) Boş olur D) Derleme hatası | H8 |
| Q7 | Çoktan seçmeli | Kullanıcı `Ankara Merkez` yazıyor; `std::cin >> sehir;` sonrası `sehir` nedir?<br>A) `Ankara Merkez` B) `Ankara` C) `Merkez` D) Boş | H9 |
| Q8 | Çoktan seçmeli | `class S { public: int getN() const { return n; } private: int n; };` ve `S s; std::cout << s.getN();` için doğru ifade?<br>A) 0 yazar B) Tanımsız davranış: `n` başlatılmamış C) Derleme hatası D) 1 yazar | H10 |
| Q9 | Çoktan seçmeli | Doğrulama kuralının en doğru yeri neresidir?<br>A) Her `main` fonksiyonu B) Sınıfın set fonksiyonu ve yapıcısı C) Yorumlar D) Başlık dosyasının en üstü | H12 |
| Q10 | Çoktan seçmeli | `public: int bakiye;` olan bir sınıfta hangisi engellenemez?<br>A) Nesne oluşturmak B) `h.bakiye = -1000;` gibi geçersiz atama C) `#include` D) Derleme | H3 |
| Q11 | Hata bul | Bu fonksiyon neden veri üyesini güncellemiyor? Düzeltin.<br>`void sifirla() { int sayac{0}; }` (sınıfın `sayac` adlı veri üyesi var) | H13 |
| Q12 | Hata bul | `#include <Ogrenci.h>` satırı "No such file" hatası veriyor; dosya aynı klasörde. Sorun ve düzeltme? | H14 |
| Q13 | Hata bul | `void cek(int m) { bakiye = bakiye - m; }` hangi iki geçersiz durumu engellemiyor? Bölüm 3 araçlarıyla düzeltin. | H11 |
| Q14 | Hata bul | İki hatayı bulun: `class Kutu { public: void Kutu(int k) { kenar = k; } int getKenar() { return kenar; } private: int kenar; };` | H6, H5 |
| Q15 | Kod izleme | `Hesap a{"A"}; Hesap b{"B"}; a.yatir(100); b = a; a.yatir(50);` sonrası `a` ve `b` bakiyeleri? (`yatir` pozitif miktarı ekler, başlangıç 0) | H13 |
| Q16 | Kod izleme | `void setNot(int n) { if (n >= 0) { if (n <= 100) { notu = n; } } }` için sırayla `setNot(70); setNot(120); setNot(-5);` sonrası `notu`? | H11 |
| Q17 | Kod izleme | `std::string a{"Ali"}; std::string b{"ali"};` için `a == b` doğru mu? Neden? | Ö3 |
| Q18 | Çoktan seçmeli (aralıklı tekrar) | `int x{7}, y{2};` için `x / y * y + x % y` kaçtır?<br>A) 6 B) 7 C) 8 D) 3 | Ünite 2 |
| Q19 | Çoktan seçmeli (aralıklı tekrar) | `if (puan > 50); std::cout << "Gecti";` puan 30 iken ne yazar?<br>A) Hiçbir şey B) `Gecti` C) Derleme hatası D) 30 | Ünite 2 |
| Q20 | Açık uçlu (aralıklı tekrar) | Derleyici, bağlayıcı ve yükleyicinin görevlerini birer cümleyle yazın. | Ünite 1 |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Doğru cevap | Anahtar kavramlar (açık uçlu) | Kısmi puan koşulu | Çeldiricilerin dayandığı yanılgı |
|---|---|---|---|---|
| Q1 | B | — | — | A: hatayı bildirilen satırda aramak |
| Q2 | B | — | — | A: private erişim; C: parantezsiz çağrı |
| Q3 | B | — | — | A: erişim ile const'u karıştırmak |
| Q4 | C | — | — | A, B: yapıcıya dönüş türü yazmak |
| Q5 | B | — | — | A: varsayılan yapıcının hep var olduğunu sanmak |
| Q6 | B | — | — | A: gölgelemeyi fark etmemek |
| Q7 | B | — | — | A: `>>`'nin satırı okuduğunu sanmak |
| Q8 | B | — | — | A: üyelerin otomatik 0 olduğunu sanmak |
| Q9 | B | — | — | A: sorumluluğu dışarı taşımak |
| Q10 | B | — | — | — |
| Q11 | `int sayac{0};` yeni bir yerel değişken tanımlar. Veri üyesi için `sayac = 0;` yazılmalı. | yerel değişken; atama | Düzeltme var, neden yok | — |
| Q12 | Kendi dosyası `< >` ile değil, `"Ogrenci.h"` ile eklenmeli. | çift tırnak | — | — |
| Q13 | Negatif miktar ve bakiyeden büyük miktar. `if (m > 0) { if (m <= bakiye) { bakiye = bakiye - m; } }` | iki durum; iç içe if | Bir durum | — |
| Q14 | Yapıcıda `void` olmamalı; `getKenar` `const` olmalı. | iki hata | Biri | — |
| Q15 | `a`: 150, `b`: 100 (atama kopyalar; sonraki işlemler `b`'yi etkilemez) | iki değer; kopya | Biri | — |
| Q16 | 70 | 70; doğrulama | — | — |
| Q17 | Hayır; karşılaştırma büyük/küçük harfe duyarlıdır. | duyarlılık | — | — |
| Q18 | B (`3 * 2 + 1`) | — | — | A: `%` kısmını unutmak |
| Q19 | B | — | — | A: `;` tuzağını fark etmemek |
| Q20 | Derleyici kaynak kodu nesne koda çevirir; bağlayıcı nesne kodu kütüphanelerle birleştirip çalıştırılabilir dosya üretir; yükleyici programı belleğe alır. | üç görev | İki görev | — |

</details>

### 5.1 Soru → hata eşlemesi

| Hata | Ölçen sorular |
|---|---|
| H1 | Q1 |
| H2 | Q2 |
| H3 | Q10 |
| H4 | Q2 |
| H5 | Q3, Q14 |
| H6 | Q4, Q14 |
| H7 | Q5 |
| H8 | Q6 |
| H9 | Q7 |
| H10 | Q8 |
| H11 | Q13, Q16 |
| H12 | Q9 |
| H13 | Q11, Q15 |
| H14 | Q12 |
| H15 | Q4 |

### 5.2 Karar
- **≥ %80:** Adım 6'ya geçilir.
- **< %80, tekrar hakkı varsa:** Yanlış soruların H satırları vurgulanır → Adım 4 → yeni varyant sorularla Adım 5.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 6–8: Kodlama Görevleri

### Bu ünite için çalışma biçimi
Bu ünitede her görev bir **sınıf** yazmaktır. `kod/solutionN.hpp` dosyasında sınıfın arayüzü (public üye fonksiyonların adları ve parametreleri) hazır verilir; gövdeleri ve **private veri üyelerini** siz yazarsınız. Testler nesneler oluşturup üye fonksiyonları çağırır ve sonuçları kontrol eder.

- Sınıf adını, üye fonksiyon adlarını, parametre türlerini ve `const` işaretlerini değiştirmeyin.
- İskeletteki `return 0; // TODO` gibi geçici satırları kendi kodunuzla değiştirin.
- `yazdir(std::ostream& out) const` fonksiyonlarında `std::cout` yerine `out` kullanın. Çıktılar Türkçe karakter içermez.

**LLM'e teslim:** Testleri GitHub Codespaces'te çalıştırın, sonra `solutionN.hpp` içeriğini ve test çıktısının tamamını LLM'e yapıştırın. LLM kodu çalıştıramaz; sizin yapıştırdığınız çıktıya göre değerlendirir.

**Testler:** Her görevde iki grup test vardır: *Temel* (problemdeki örnekler) ve *Sınır durumları*. İkisi de aynı dosyadadır ve birlikte çalışır.

**Derleme ve test (N = 6, 7, 8):** Codespaces'te görevin dosyası açıkken **Ctrl+Shift+B** (Mac: Cmd+Shift+B), durum çubuğundaki **Test N** düğmesi ya da terminalde:

```bash
calistir N                  # Codespaces terminali (unite03/ klasörü içindeyken bu ünite test edilir)
bash calistir.sh N          # unite03/kod/ klasöründe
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
| Ünite konularının doğru kullanımı | 10 | Veri üyeleri `private`, değiştirmeyen fonksiyonlar `const`, yapıcıda üye başlatıcı listesi, doğrulama set/yapıcı içinde | Çoğunlukla doğru | Belirgin yanlış kullanım | Konu uygulanmamış |
| Verimlilik | 5 | Gereksiz hesap veya kopya yok | Küçük tekrar | Belirgin tekrar | — |
| Kodu açıklama ve değişiklik | 10 | Açıklama net, sorular ve küçük değişiklik doğru | Küçük eksik | Yüzeysel | Açıklayamıyor |

---

### Adım 6: Ogrenci Sınıfı (Kolay)

#### Problem
Bir öğrencinin adını ve numarasını tutan `Ogrenci` sınıfını yazın.

| Üye | Davranış |
|---|---|
| `Ogrenci(std::string ilkAd, int ilkNumara)` | Ad ve numarayı başlatır. Numara negatifse numara **0** olur. |
| `void setAd(std::string yeniAd)` | Adı değiştirir. Yeni ad boşsa (`""`) **eski ad korunur**. |
| `std::string getAd() const` | Adı döndürür. |
| `int getNumara() const` | Numarayı döndürür. |
| `void yazdir(std::ostream& out) const` | `numara`, bir boşluk, `ad` ve satır sonu yazar. Örnek: `2025013 Ayse` |

#### Örnekler

| Kod | Sonuç |
|---|---|
| `Ogrenci o{"Ayse", 2025013}; o.yazdir(out);` | `2025013 Ayse` |
| `Ogrenci o{"Can", -5}; o.getNumara()` | `0` |
| `Ogrenci o{"Deniz", 3}; o.setAd(""); o.getAd()` | `"Deniz"` |

#### Arayüz (`kod/solution6.hpp`)

```cpp
#pragma once
#include <ostream>
#include <string>

// Adım 6: Ogrenci sınıfını tamamlayın. Sınıf adı, üye fonksiyon adları ve
// parametreler değiştirilemez. Veri üyelerini private bölümüne siz ekleyin.
class Ogrenci {
public:
    Ogrenci(std::string ilkAd, int ilkNumara) {
        // TODO
    }

    void setAd(std::string yeniAd) {
        // TODO
    }

    std::string getAd() const {
        return ""; // TODO
    }

    int getNumara() const {
        return 0; // TODO
    }

    void yazdir(std::ostream& out) const {
        // TODO
    }

private:
    // TODO: veri üyeleri
};
```

#### Testler (`kod/tests6.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <sstream>
#include <string>

static std::string yaz(const Ogrenci& o) {
    std::ostringstream out;
    o.yazdir(out);
    return out.str();
}

TEST_SUITE("Adim 6 - Temel: Ogrenci sinifi") {
    TEST_CASE("Yapici ve get fonksiyonlari") {
        const Ogrenci o{"Ayse", 2025013};
        CHECK(o.getAd() == "Ayse");
        CHECK(o.getNumara() == 2025013);
    }
    TEST_CASE("setAd adi degistirir") {
        Ogrenci o{"Ali", 7};
        o.setAd("Veli");
        CHECK(o.getAd() == "Veli");
    }
    TEST_CASE("yazdir: numara bosluk ad") {
        const Ogrenci o{"Ayse", 2025013};
        CHECK(yaz(o) == "2025013 Ayse\n");
    }
    TEST_CASE("Bosluklu ad") {
        const Ogrenci o{"Ayse Yilmaz", 12};
        CHECK(yaz(o) == "12 Ayse Yilmaz\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: negatif numara 0 olur") {
        const Ogrenci o{"Can", -5};
        CHECK(o.getNumara() == 0);
    }
    TEST_CASE("Sinir: bos ad ile setAd eski adi korur") {
        Ogrenci o{"Deniz", 3};
        o.setAd("");
        CHECK(o.getAd() == "Deniz");
    }
    TEST_CASE("Sinir: numara 0 gecerlidir") {
        const Ogrenci o{"Ece", 0};
        CHECK(yaz(o) == "0 Ece\n");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <ostream>
#include <string>

class Ogrenci {
public:
    Ogrenci(std::string ilkAd, int ilkNumara) : ad{ilkAd} {
        // Negatif numara geçersizdir; numara 0 olarak kalır.
        if (ilkNumara >= 0) {
            numara = ilkNumara;
        }
    }

    void setAd(std::string yeniAd) {
        // Boş ad kabul edilmez; eski ad korunur.
        if (yeniAd != "") {
            ad = yeniAd;
        }
    }

    std::string getAd() const { return ad; }

    int getNumara() const { return numara; }

    void yazdir(std::ostream& out) const {
        out << numara << ' ' << ad << '\n';
    }

private:
    std::string ad;
    int numara{0};
};
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Veri üyelerini neden `private` yaptın? `getAd` neden `const`?" ve "`setAd("")` çağrıldığında hangi satırın sayesinde eski ad korunuyor?"
2. Değişiklik: `void setNumara(int yeniNumara)` ekle; negatif numarada eski numara korunsun. Bunu kendi küçük testinle (ör. `tests6.cpp` sonuna geçici bir `TEST_CASE`) dene.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Başlatma | Yapıcı gövdesinde `ad = ilkAd;` | `: ad{ilkAd}` üye başlatıcı listesi | Üye bir kez, doğrudan başlatılır |
| Varsayılan değer | `int numara;` | `int numara{0};` | Doğrulama atamayı atlarsa bile belirli bir değer kalır |
| Gölgeleme | Parametre adı `ad` iken `ad = ad;` | Farklı parametre adı (`yeniAd`) | Veri üyesi gerçekten değişir |
| Boş string kontrolü | `if (yeniAd.size() > 0)` | `if (yeniAd != "")` veya Ünite 5'ten sonra `if (!yeniAd.empty())` | Niyeti açıkça gösterir |
| Kopyalama maliyeti | `std::string` parametreyi değerle almak | Ünite 6'dan sonra `const std::string&` | Gereksiz kopya önlenir |

</details>

---

### Adım 7: Hesap Sınıfı (Orta)

#### Problem
Bir banka hesabını modelleyen `Hesap` sınıfını yazın. Tüm tutarlar tam sayıdır (TL).

| Üye | Davranış |
|---|---|
| `Hesap(std::string sahip, int baslangicBakiye)` | Başlangıç bakiyesi pozitif değilse bakiye **0** olur. |
| `void yatir(int miktar)` | Yalnızca `miktar > 0` ise bakiyeye ekler ve işlem sayısını 1 artırır. |
| `int cek(int miktar)` | Yalnızca `0 < miktar ≤ bakiye` ise bakiyeden düşer, işlem sayısını artırır ve **çekilen miktarı** döndürür. Aksi hâlde hiçbir şey değişmez ve **0** döndürür. |
| `std::string getSahip() const` | Sahibi döndürür. |
| `int getBakiye() const` | Bakiyeyi döndürür. |
| `int getIslemSayisi() const` | Başarılı yatırma ve çekme işlemlerinin toplam sayısını döndürür. |

#### Örnekler

| Kod | Sonuç |
|---|---|
| `Hesap h{"Ali", 100}; h.cek(40);` | `40` döner; bakiye 60, işlem sayısı 1 |
| `Hesap h{"Efe", 30}; h.cek(31);` | `0` döner; bakiye 30, işlem sayısı 0 |
| `Hesap h{"Ece", -20};` | bakiye 0 |

#### Arayüz (`kod/solution7.hpp`)

```cpp
#pragma once
#include <string>

// Adım 7: Hesap sınıfını tamamlayın. Adlar ve parametreler değiştirilemez.
class Hesap {
public:
    Hesap(std::string sahip, int baslangicBakiye) {
        // TODO
    }

    void yatir(int miktar) {
        // TODO
    }

    int cek(int miktar) {
        return 0; // TODO: çekilen miktarı döndürün (reddedilirse 0)
    }

    std::string getSahip() const { return ""; }   // TODO
    int getBakiye() const { return 0; }           // TODO
    int getIslemSayisi() const { return 0; }      // TODO

private:
    // TODO: veri üyeleri
};
```

#### Testler (`kod/tests7.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"

TEST_SUITE("Adim 7 - Temel: Hesap sinifi") {
    TEST_CASE("Yapici") {
        const Hesap h{"Ayse", 100};
        CHECK(h.getSahip() == "Ayse");
        CHECK(h.getBakiye() == 100);
        CHECK(h.getIslemSayisi() == 0);
    }
    TEST_CASE("Para yatirma") {
        Hesap h{"Ali", 50};
        h.yatir(30);
        CHECK(h.getBakiye() == 80);
        CHECK(h.getIslemSayisi() == 1);
    }
    TEST_CASE("Para cekme") {
        Hesap h{"Ali", 100};
        CHECK(h.cek(40) == 40);
        CHECK(h.getBakiye() == 60);
        CHECK(h.getIslemSayisi() == 1);
    }
    TEST_CASE("Birden cok islem") {
        Hesap h{"Can", 0};
        h.yatir(200);
        h.cek(50);
        h.yatir(10);
        CHECK(h.getBakiye() == 160);
        CHECK(h.getIslemSayisi() == 3);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: negatif baslangic bakiyesi 0 olur") {
        const Hesap h{"Ece", -20};
        CHECK(h.getBakiye() == 0);
    }
    TEST_CASE("Sinir: sifir ve negatif yatirma reddedilir") {
        Hesap h{"Ece", 10};
        h.yatir(0);
        h.yatir(-5);
        CHECK(h.getBakiye() == 10);
        CHECK(h.getIslemSayisi() == 0);
    }
    TEST_CASE("Sinir: bakiyeden fazla cekme reddedilir") {
        Hesap h{"Efe", 30};
        CHECK(h.cek(31) == 0);
        CHECK(h.getBakiye() == 30);
        CHECK(h.getIslemSayisi() == 0);
    }
    TEST_CASE("Sinir: bakiyenin tamami cekilebilir") {
        Hesap h{"Efe", 30};
        CHECK(h.cek(30) == 30);
        CHECK(h.getBakiye() == 0);
    }
    TEST_CASE("Sinir: negatif cekme reddedilir") {
        Hesap h{"Efe", 30};
        CHECK(h.cek(-10) == 0);
        CHECK(h.getBakiye() == 30);
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <string>

class Hesap {
public:
    Hesap(std::string sahip, int baslangicBakiye) : sahip{sahip} {
        if (baslangicBakiye > 0) {
            bakiye = baslangicBakiye;
        }
    }

    void yatir(int miktar) {
        if (miktar > 0) {
            bakiye = bakiye + miktar;
            islemSayisi = islemSayisi + 1;
        }
    }

    // Çekilen miktarı döndürür; işlem reddedilirse 0 döndürür.
    int cek(int miktar) {
        int cekilen{0};
        if (miktar > 0) {
            if (miktar <= bakiye) {
                bakiye = bakiye - miktar;
                islemSayisi = islemSayisi + 1;
                cekilen = miktar;
            }
        }
        return cekilen;
    }

    std::string getSahip() const { return sahip; }
    int getBakiye() const { return bakiye; }
    int getIslemSayisi() const { return islemSayisi; }

private:
    std::string sahip;
    int bakiye{0};
    int islemSayisi{0};
};
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`cek` içinde iki koşulu nasıl denetledin? Sırası önemli mi?" ve "Reddedilen bir işlem neden işlem sayısını artırmamalı?"
2. Değişiklik: Hesaba bir **günlük çekim limiti** ekle: tek seferde 1000 TL'den fazla çekim reddedilsin. Hangi fonksiyonu, hangi satırı değiştirdin? Sınıfı kullanan kodun değişmesi gerekti mi?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Sihirli değerler | Yapıcıda `if (b > 0) bakiye = b;` ama `bakiye` başlatılmamış | `int bakiye{0};` sınıf içi başlatıcı | Ret durumunda da tutarlı değer |
| Tek çıkış noktası | `cek` içinde birden çok `return` | Sonucu bir değişkende toplayıp tek `return` (veya Ünite 4'ten sonra erken dönüş ile `if/else`) | Akış okunur |
| Koşul birleştirme | İç içe `if` | Ünite 5'te `if (miktar > 0 && miktar <= bakiye)` | Daha kısa ve okunur |
| Dönüş türü | Başarıyı 0 / miktar ile belirtmek | Ünite 4'ten sonra `bool` döndürmek | Niyet daha açık |
| Para birimi | `int` TL | Gerçek uygulamada kuruş cinsinden `long long` | Kesirli tutarlar ve büyük değerler |

</details>

---

### Adım 8: Saat Sınıfı (Zor, isteğe bağlı)

#### Problem
24 saatlik bir saati modelleyen `Saat` sınıfını yazın. Saati içeride **gece yarısından beri geçen saniye** olarak tutmanız önerilir.

| Üye | Davranış |
|---|---|
| `Saat(int saat, int dakika, int saniye)` | Değerler geçerliyse (`0–23`, `0–59`, `0–59`) saati kurar; **herhangi biri geçersizse** saat `00:00:00` olur. |
| `void ilerlet(int saniye)` | Saati verilen saniye kadar ilerletir. **Negatif** değer geri alır. Gece yarısı geçilirse saat başa sarar; bir günden büyük değerler de doğru çalışmalıdır. |
| `int getToplamSaniye() const` | Gece yarısından beri geçen saniye (0–86399). |
| `int getSaat() const`, `int getDakika() const`, `int getSaniye() const` | İlgili alan. |
| `void yazdir(std::ostream& out) const` | `SS:DD:ss` biçiminde, her alan iki basamaklı, satır sonuyla. Örnek: `09:05:03` |

#### Örnekler

| Kod | `yazdir` çıktısı |
|---|---|
| `Saat s{23, 59, 30}; s.ilerlet(45);` | `00:00:15` |
| `Saat s{0, 0, 10}; s.ilerlet(-20);` | `23:59:50` |
| `Saat s{12, 0, 0}; s.ilerlet(2 * 86400 + 60);` | `12:01:00` |
| `Saat s{24, 0, 0};` | `00:00:00` |

> İpucu: C++'ta negatif bir sayının `%` sonucu negatif olabilir (Ünite 2). Sonucu `0–86399` aralığına getirmek için `%` işlemini iki kez kullanmanız gerekebilir.

#### Arayüz (`kod/solution8.hpp`)

```cpp
#pragma once
#include <ostream>

// Adım 8: Saat sınıfını tamamlayın. Adlar ve parametreler değiştirilemez.
class Saat {
public:
    Saat(int saat, int dakika, int saniye) {
        // TODO
    }

    void ilerlet(int saniye) {
        // TODO
    }

    int getToplamSaniye() const { return 0; }  // TODO
    int getSaat() const { return 0; }          // TODO
    int getDakika() const { return 0; }        // TODO
    int getSaniye() const { return 0; }        // TODO

    void yazdir(std::ostream& out) const {
        // TODO
    }

private:
    // TODO: veri üyeleri
};
```

#### Testler (`kod/tests8.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <sstream>
#include <string>

static std::string yaz(const Saat& s) {
    std::ostringstream out;
    s.yazdir(out);
    return out.str();
}

TEST_SUITE("Adim 8 - Temel: Saat sinifi") {
    TEST_CASE("Yapici ve get fonksiyonlari") {
        const Saat s{9, 5, 3};
        CHECK(s.getSaat() == 9);
        CHECK(s.getDakika() == 5);
        CHECK(s.getSaniye() == 3);
        CHECK(s.getToplamSaniye() == 32703);
    }
    TEST_CASE("yazdir iki basamakli") {
        CHECK(yaz(Saat{9, 5, 3}) == "09:05:03\n");
        CHECK(yaz(Saat{23, 59, 59}) == "23:59:59\n");
    }
    TEST_CASE("ilerlet ayni gun icinde") {
        Saat s{10, 0, 0};
        s.ilerlet(3725);
        CHECK(yaz(s) == "11:02:05\n");
    }
    TEST_CASE("ilerlet ard arda") {
        Saat s{0, 0, 0};
        s.ilerlet(59);
        s.ilerlet(1);
        CHECK(yaz(s) == "00:01:00\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: gece yarisini gecme") {
        Saat s{23, 59, 30};
        s.ilerlet(45);
        CHECK(yaz(s) == "00:00:15\n");
    }
    TEST_CASE("Sinir: negatif ilerletme (geri alma)") {
        Saat s{0, 0, 10};
        s.ilerlet(-20);
        CHECK(yaz(s) == "23:59:50\n");
    }
    TEST_CASE("Sinir: bir gunden fazla ilerletme") {
        Saat s{12, 0, 0};
        s.ilerlet(2 * 86400 + 60);
        CHECK(yaz(s) == "12:01:00\n");
    }
    TEST_CASE("Sinir: gecersiz saat 00:00:00 olur") {
        CHECK(yaz(Saat{24, 0, 0}) == "00:00:00\n");
        CHECK(yaz(Saat{10, 60, 0}) == "00:00:00\n");
        CHECK(yaz(Saat{10, 0, -1}) == "00:00:00\n");
    }
    TEST_CASE("Sinir: cok buyuk negatif geri alma") {
        Saat s{1, 0, 0};
        s.ilerlet(-3 * 86400 - 3600);
        CHECK(yaz(s) == "00:00:00\n");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <ostream>

class Saat {
public:
    Saat(int saat, int dakika, int saniye) {
        // Geçersiz bir alan varsa saat 00:00:00 olarak başlar.
        int gecersiz{0};
        if (saat < 0) { gecersiz = 1; }
        if (saat > 23) { gecersiz = 1; }
        if (dakika < 0) { gecersiz = 1; }
        if (dakika > 59) { gecersiz = 1; }
        if (saniye < 0) { gecersiz = 1; }
        if (saniye > 59) { gecersiz = 1; }
        if (gecersiz == 0) {
            toplam = saat * 3600 + dakika * 60 + saniye;
        }
    }

    // Saniye negatif olabilir (geri alma). Sonuç her zaman 0..86399 aralığında kalır.
    void ilerlet(int saniye) {
        const int gunSaniye{24 * 60 * 60};
        toplam = ((toplam + saniye) % gunSaniye + gunSaniye) % gunSaniye;
    }

    int getToplamSaniye() const { return toplam; }
    int getSaat() const { return toplam / 3600; }
    int getDakika() const { return toplam % 3600 / 60; }
    int getSaniye() const { return toplam % 60; }

    void yazdir(std::ostream& out) const {
        const int s{getSaat()};
        const int d{getDakika()};
        const int n{getSaniye()};
        out << s / 10 << s % 10 << ':' << d / 10 << d % 10 << ':' << n / 10 << n % 10 << '\n';
    }

private:
    int toplam{0};   // gece yarısından beri geçen saniye
};
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Saati neden üç ayrı değişken yerine tek bir toplam saniye olarak tuttun (ya da tutmadın)? Hangi fonksiyonlar bu sayede kolaylaştı?" ve "`ilerlet(-20)` için hesabını adım adım göster."
2. Değişiklik: `void yazdir12(std::ostream& out) const` ekle: 12 saatlik biçimde, `AM`/`PM` ile yazsın (ör. `00:30:00` → `12:30:00 AM`, `13:05:00` → `01:05:00 PM`). Yalnızca `if` kullan.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| İç temsil | `saat`, `dakika`, `saniye` ayrı tutup `ilerlet`'te elde/ödünç hesaplamak | Tek `toplam` saniye; alanlar get fonksiyonlarında hesaplanır | Taşma ve sarma tek `%` ile çözülür |
| Negatif mod | `toplam = (toplam + s) % 86400;` | `((toplam + s) % G + G) % G` | Negatif sonuçlar aralığa çekilir |
| Sihirli sayı | `86400` birden çok yerde | `const int gunSaniye{24 * 60 * 60};` | Kendini açıklar, tek yerde |
| Doğrulama | 6 ayrı `if` ile 6 ayrı atama | Bir "geçersiz" bayrağı + tek atama; Ünite 5'te `||` ile tek koşul | Daha az tekrar |
| Yazdırma | `if (s < 10) out << '0';` her alan için | `s / 10 << s % 10`; Ünite 4'te `std::setw(2)` + `std::setfill('0')` | Kısa ve dallanmasız |

</details>

---

## Adım 9: Ünite Özeti ve Öz Değerlendirme

> LLM oturum sonunda öz değerlendirmeden sonra doldurur.

### 9.1 Performans tablosu

| Adım | Tur / teslim | İlk | Son | Durum |
|---|---|---|---|---|
| 2–3 Kısa cevaplı sorular | /3 | | | |
| 5 Hata odaklı sorular | /3 | | | |
| 6 Ogrenci sınıfı | /3 | /7 test | Rubrik /100 | |
| 7 Hesap sınıfı | /3 | /9 test | Rubrik /100 | |
| 8 Saat sınıfı (isteğe bağlı) | /3 | /9 test | Rubrik /100 | |

### 9.2 Ünitenin önemli noktaları
1. Sınıf bir veri türüdür; nesne o türden bir değişkendir. Üye fonksiyonlar nokta operatörüyle çağrılır: `hesap.getBakiye()`.
2. Veri üyeleri `private` olur; dışarıya `public` fonksiyonlar açılır. Bu, verinin yalnızca doğrulanmış yollarla değişmesini sağlar.
3. Nesneyi değiştirmeyen üye fonksiyonlar `const` işaretlenir; `const` nesnelerde yalnızca bunlar çağrılabilir.
4. Yapıcının adı sınıfla aynıdır, dönüş türü yoktur; veri üyeleri üye başlatıcı listesinde başlatılır. Tek parametreli yapıcılar `explicit` olmalıdır.
5. `std::cin >> s` boşlukta durur; boşluklu bir satırı okumak için `std::getline(std::cin, s)` kullanılır.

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
- Sonraki ünitenin aralıklı tekrar soruları için aday kavramlar: `private` / `public` erişim (H2), `const` üye fonksiyon (H5), yapıcı sözdizimi (H6, H7), `getline` ve `>>` farkı (H9), set fonksiyonunda doğrulama (H11). Öğrencinin zayıf olduğu kavramlar önceliklidir.
- Ek alıştırma: Deitel Bölüm 3 alıştırmaları 3.11–3.15 (Account, Invoice, Employee, Date sınıfları). Numaralar 10. baskıya göredir.

---

## Gelişim Raporu (öğrencinin kendisi için)

> LLM ünite sonunda doldurur. Öğrenci kaydedip sonraki ünitede LLM'e verebilir.

| Alan | İçerik |
|---|---|
| Ünite / tarih | Ünite 3 / |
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
unite: 3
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

