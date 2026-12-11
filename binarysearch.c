#include <stdio.h>

int binarysearch(const int dizi[], int n, int hedef) {

	int sol = 0;
	int sag = n - 1;
	int i = 0;

	//Binary search: her döngüde bir kısım elenir ve hız O(log n) olur.
	while (sol <= sag) {

		i++;
		int orta = sol + (sag - sol) / 2;
		printf("%d. aşama: orta indeks = %d\n", i, orta);

		if (dizi[orta] == hedef) {
				return orta;
		} else if (dizi[orta] < hedef) {
				sol = orta + 1;
		} else {
				sag = orta - 1;
		}
	}

	return -1;
	// Geçersiz girdi için -1, listede yok.
}

int main(void) {

		int sirali_dizi[8] = {4, 11, 18, 25, 37, 49, 63, 82};
		// toplam byte / tek eleman byte = n
		int n = sizeof(sirali_dizi) / sizeof(sirali_dizi[0]);

		int aranan = 49;
		int indeks = binarysearch(sirali_dizi, n, aranan);

		if (indeks != -1) {
			printf("O(log n) - %d değeri %d. indekste bulundu.\n", aranan, indeks);
		} else {
			printf("O(log n) - %d değeri dizide bulunamadi.\n", aranan);
		}
	return 0;
}
