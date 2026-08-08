#include <stdio.h>
//Bilgi menümüzü yazdıracak fonksiyon
void bilgi_menusu(){
	//İşlem seçme menüsü
	printf("Temel Hesap Makinesi Programi\n");
	printf("1-Toplama\n");
	printf("2-Cıkarma\n");
	printf("3-Carpma\n");
	printf("4-Bolme\n");
	printf("5-Cikis\n");
}
float topla(float sayi1,float sayi2){
return sayi1+sayi2;}
float cıkar(float sayi1,float sayi2){
return sayi1-sayi2;	
}
float carpma(float sayi1,float sayi2)
{
	return sayi1*sayi2;
}
float bolme(float sayi1,float sayi2)
{
return sayi1/sayi2;
}
int main() {
	//Değişkenlerimiz
  int islem;
  float sayi1,sayi2,sonuc;
//Yukarıda tanımladığımız fonksiyonu yazdıran yer	
  bilgi_menusu();
	//İşlem tercih edeceğimiz yer
  printf("Lutfen Bir Sayi Giriniz: ");
	scanf("%d",&islem);


	//Eger islemlerden toplama,çıkarma,çarpma ya da bölme seçmiş isek bize sayıları soracak yer 
  if(islem==1||islem==2||islem==3||islem==4) {
		printf("Lutfen Birinci Sayiyi Giriniz: ");
		scanf("%f",&sayi1);
		printf("Lutfen İkinci Sayiyi Giriniz: ");
		scanf("%f",&sayi2);
	};
	if(islem==4&&sayi2==0)
	{
		while (sayi2==0)
		{
			printf("İkinci Sayi 0 Olamaz\n");
			printf("Lutfen 0 Disinda Bir Sayi Giriniz: ");
			scanf("%f",&sayi2);
		}
		
	}

	switch(islem) {
	case 1:
	//Toplama işlemini fonksiyona gönderip sonucu yazdıran yer	
		printf("Sonuc = %.2f",topla(sayi1,sayi2));
		break;
	case 2:
	//Çıkarma islemini fonksiyona gönderip sonucu yazdıran yer
  		printf("Sonuc = %.2f",cıkar(sayi1,sayi2));
		break;
	case 3:
	//Çarpma işlemini fonksiyona gönderip sonucu ekrana yazdıran yer
  		printf("Sonuc = %.2f",carpma(sayi1,sayi2));
		break;
	case 4:
	// Bölme islemini fonksiyona gönderip sonucu ekrana yazdıracak yer 
  		printf("Sonuc = %.2f",bolme(sayi1,sayi2));
		break;
	case 5:
	//Eğer çıkışı seçersek programdan çıkmamızı sağlayan yer
  printf("Programdan Cikiliyor");
		break;
	default:
	//Hatalı sayı girişi yapar isek programdan çıkmamızı sağlayacak yer
  printf("Hatali Sayi Girisi Yaptiniz\n");
		printf("Programdan Cikiliyor");
		break;
	}


//Eğer basarıyla derlenirse bize 0 döndürecek yer 
	return 0;
}