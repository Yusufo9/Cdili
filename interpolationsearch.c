#include <stdio.h>

// interpolation_search: sıralı dizide hedef değeri oran tahminiyle arayan
// fonksiyon.
int interpolation_search(const int dizi[], int n, int hedef) {

  int dusuk = 0;
  int yuksek = n - 1;

  // dusuk <= yuksek aradaki eleman sayısı kadar tekrarla
  // hedef >= dizi[dusuk]  && hedef <= dizi[yuksek] en sol ve en sağ dışına
  // çıkmamak için. Zaman karmasikligi -> Ortalama O(log log n), en kotu durum
  // O(n).
  while (dusuk <= yuksek && hedef >= dizi[dusuk] && hedef <= dizi[yuksek]) {
    /* if: Arama araligi tek bir indekse (dusuk == yuksek) duserse
     * payda sifir olmasin diye o tek elemani dogrudan kontrol eder. */
    if (dusuk == yuksek) {
      if (dizi[dusuk] == hedef) {
        return dusuk;
      }
      return -1;
    }

    if (dizi[yuksek] == dizi[dusuk]) {
      if (dizi[dusuk] == hedef) {
        return dusuk;
      }
      return -1;
    }
    // Interpolation search - payda formülü
    long long pay =
        (long long)(yuksek - dusuk) * (long long)(hedef - dizi[dusuk]);
    int pos = dusuk + (int)(pay / dizi[yuksek] - dizi[dusuk]);

    printf("Tahmini indeks: %d (değer: %d) | Aktif indeks aralığı: [%d - %d]\n",
           pos, dizi[pos], dusuk, yuksek);
    if (dizi[pos] == hedef) {
      return pos;
    } else if (dizi[pos] < hedef) {
      dusuk = pos + 1;
    } else {
      yuksek = pos - 1;
    }
  }
  return -1;
}

int main(void) {}
