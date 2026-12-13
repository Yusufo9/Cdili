#include <stdio.h>

// Jump search: Bir diziyi 3 er adımlarla atlayarak, içindeki elemanlarını inceleyen algoritma. 
// Hızı O(√n) dir. Sıralı dizi gerektirir.
int jumpsearch(const int dizi[], int n, int hedef) {

	int adim = 3;

//Mevcut indeks: hedefin bulunduğu aralığı atlaya atlaya inceleyen indeks
//Önceki indeks: mevcut indeks hedefin olduğu indeksi/bloğu geçtiğinde, bir önceki adım bloğunun indeksini almak için.
	int onceki_indeks = 0;
	int mevcut_indeks = adim;

	while (mevcut_indeks < n && dizi[mevcut_indeks] < hedef) {
		printf("Atlama -> indeks %d (değer: %d) hedeften küçük, ileri atlanıyor\n", mevcut_indeks, dizi[mevcut_indeks]);
		onceki_indeks = mevcut_indeks;
		mevcut_indeks += adim;
	}

	while(onceki_indeks < n && onceki_indeks <= mevcut_indeks) {
		printf("Blok içi kontrol -> indeks %d (değer: %d)\n", onceki_indeks, dizi[onceki_indeks]);
		
		// Hedef bulundu, döngüyü kır, doğru indeksi döndür.
		if (dizi[onceki_indeks] == hedef) {
			return onceki_indeks;
			break;
		}
		onceki_indeks++;
	}
	return -1;
}
	
	int main(void) {
	
	int sirali_dizi[9] = {2, 7, 14, 21, 28, 35, 44, 58, 71};
	
	int n = sizeof(sirali_dizi) / sizeof(sirali_dizi[0]);
	
	int aranan = 35;
	int indeks = jumpsearch(sirali_dizi, n, aranan);

	if (indeks != -1) {
			printf("Jump search - %d degeri %d. indekste bulundu.\n", aranan, indeks);
	} else {
			printf("Jump search - %d degeri dizide bulunamadı.\n", aranan);
	}

	return 0;
}

		
