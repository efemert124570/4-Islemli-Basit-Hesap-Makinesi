#include <stdio.h>

int main() {
	int sayi1,sayi2,sonuc,islem;

	printf("Temel Hesap Makinesi Programi\n");
	printf("1-Toplama\n");
	printf("2-Cıkarma\n");
	printf("3-Carpma\n");
	printf("4-Bolme\n");
	printf("5-Cikis\n");
	printf("Lutfen Bir Sayi Giriniz: ");
	scanf("%d",&islem);


	if(islem==1||islem==2||islem==3||islem==4) {
		printf("Lutfen Birinci Sayiyi Giriniz: ");
		scanf("%d",&sayi1);
		printf("Lutfen İkinci Sayiyi Giriniz: ");
		scanf("%d",&sayi2);
	};


	switch(islem) {
	case 1:
		sonuc=sayi1+sayi2;
		printf("Sonuc = %d",sonuc);
		break;
	case 2:
		sonuc=sayi1-sayi2;
		printf("Sonuc = %d",sonuc);
		break;
	case 3:
		sonuc=sayi1*sayi2;
		printf("Sonuc = %d",sonuc);
		break;
	case 4:
		sonuc=sayi1/sayi2;
		printf("Sonuc = %d",sonuc);
		break;
	case 5:
		printf("Programdan Cikiliyor");
		break;
	default:
		printf("Yanlis Veya Hatali Sayi Girisi Yaptiniz\n");
		printf("Programdan Cikiliyor");
		break;
	}



	return 0;
}
