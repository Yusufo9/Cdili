/* Standart girdi çıktı kütüphanesi */
#include <stdio.h>

int main(void) {
	
	int sayilar[5] = {10, 20, 30, 40, 50};

	int uzunluk = sizeof(sayilar) / sizeof(sayilar[0]);
	printf("Dizideki eleman sayısı: %d\n", uzunluk);
	printf("İlk eleman (indeks 0): %d\n", sayilar[0]);
	printf("Son eleman (indeks %d): %d\n", uzunluk - 1, sayilar[uzunluk - 1]);

	sayilar[2] = 99;
	printf("Indeks 2 güncellendikten sonra yeni değeri: %d\n", sayilar[2]);
	
	printf("\n Tüm diziyi geziyoruz: \n");
	for (int i = 0; i < uzunluk; i++) {
			printf(" sayilar[%d] = %d\n", i, sayilar[i]);
	}	
	return 0;
}
