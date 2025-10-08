#include <stdio.h>
int main(){

int say[]= {1,2,3,4,5,6,7,8,9};
int sum=0;
for(int i=0;i<9;i++){
    sum=+ say[i];

}
int ort;
ort = sum/sizeof(say);
printf("Ortalama: %d",ort);


        
}