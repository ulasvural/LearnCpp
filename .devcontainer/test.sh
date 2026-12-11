#!/usr/bin/env bash
# Kullanım: test.sh N [klasör]
# Hangi ünitenin test edileceğini şu sırayla bulur:
#   1) verilen klasör (VS Code'da açık dosyanın klasörü) bir uniteNN/ içindeyse o ünite,
#   2) terminalin bulunduğu klasör bir uniteNN/ içindeyse o ünite,
#   3) değilse, iskeletten farklı olan solution dosyalarından en son değiştirilenin ünitesi.
# Derleyici mesajlarındaki dosya adlarının başına uniteNN/kod/ ekler (Problems sekmesi için).
WS="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
N="${1:-}"
if [ -z "$N" ]; then
  echo "Once calistiginiz uniteNN/kod/solution6.hpp (veya 7, 8) dosyasini acin."; exit 2
fi
unite_bul() {
  local d="$1"
  while [ -n "$d" ] && [ "$d" != "/" ]; do
    case "$(basename "$d")" in
      unite[0-9][0-9]) [ -d "$d/kod" ] && { echo "$d"; return 0; } ;;
    esac
    d="$(dirname "$d")"
  done
  return 1
}
U="$(unite_bul "${2:-}" || unite_bul "$PWD" || true)"
if [ -z "$U" ]; then
  for f in $(ls -t "$WS"/unite[0-9][0-9]/kod/solution[0-9].hpp 2>/dev/null); do
    un="$(basename "$(dirname "$(dirname "$f")")")"
    if ! cmp -s "$f" "$WS/.github/iskelet/$un/$(basename "$f")"; then U="$WS/$un"; break; fi
  done
fi
if [ -z "$U" ]; then
  echo "Hangi unitede calistiginiz anlasilamadi."
  echo "Calistiginiz unitenin solution$N.hpp dosyasini acip tekrar deneyin ya da terminalde: cd uniteNN/kod && calistir $N"
  exit 2
fi
UN="$(basename "$U")"
echo "(Unite: ${UN#unite} | kod klasoru: $UN/kod)"
cd "$U/kod" || exit 2
bash calistir.sh "$N" | sed -E "s#^([A-Za-z0-9_]+\.(hpp|cpp|h):[0-9]+)#$UN/kod/\1#; s#(from )([A-Za-z0-9_]+\.(hpp|cpp|h):[0-9]+)#\1$UN/kod/\2#"
exit "${PIPESTATUS[0]}"
