#include <stdio.h>
struct Ogrenci
   {
    char ad[20];
    char soyad[20];
    int sinif;
    double not; 
   };
   
int main(){

    /* 
    int a = 15;
    //int *pt = &a;
    int *pt;
    pt = &a;
    printf("The value of is a %d/n",a);
    printf("The value of is a %d/n",pt);
    int c = 10,b = 20,toplam, *sayi1, *sayi2;
    //toplam = c+b;
    sayi1 = &c;
    sayi2 = &b;
    toplam = *sayi1 + *sayi2;
    printf("The value of toplam is %d/n", toplam);
    */
   struct Ogrenci ogr1 = {"Ali","Türk",10,85.5};
   struct Ogrenci ogr2 = {"Merve","Türk",11,85.5};
   printf("Ad: %s\n", ogr1.ad);
   printf("SoyAd: %s\n", ogr1.soyad);
   printf("Sınıf: %d\n", ogr1.sinif);
   printf("NOt: %f\n", ogr1.not);
   
      
return 0;
}
   

    
    
    
    
 
