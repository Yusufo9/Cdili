#include <stdio.h>

/* 
* linear_search:
* dizide aranan elemanı baştan başlayarak tek tek kontrol eder.
* hızı O(n) dir.
*/

int linear_search(const int dizi[], int n, int hedef) {
	
	int i = 0;

	while (i < hedef) {
		
	if (dizi[i] == hedef) {
	return i;
	} 
	printf("%d. indeks sırası, listedeki sayı: %d\n", i, dizi[i]);
	i++;
	}
return -1;
}

int main(void) {

	int dizi[8] = {15, 23, 45, 75, 38, 29, 66, 99};
	
	int n = sizeof(dizi) / sizeof(dizi[0]);

	int aranan = 66;
	int indeks = linear_search(dizi, n, aranan);

	if(indeks != -1) {
		// eleman bulundu
	printf("O(n) - %d degeri %d. indekste bulundu.\n", aranan, indeks);
	} else {
		// eleman bulunamadı
	printf("O(n) - %d degeri dizide bulunamadı.\n", aranan);
	}

	return 0;
}

