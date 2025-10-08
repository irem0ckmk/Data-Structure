#include <stdio.h>
//int main(){
/*
int n=10;
do {
    printf("%d\n",n);
    
    n--;

}
while (n>0);

int a,digit = 0,sum = 0;
printf("Enter a number: \n");
scanf("%d");

do {
sum += (a %10);
digit++;
a = a/10;

}

while (a > 10);
printf("Summation digits: %d %d", sum,digit);

int i,j;
for (i = 0, j = 10; i < 10 && j > 0; ++i, --j ){
    printf("i: %d\n j: %d\n", i,j);
}

int i,j;
for (i = 0; i < 5;i++){
    for (j = 0; j < 5 ; j++){
        printf("i: %d j: %d ,", i,j);
    }
}



int numbers[] = {1,2,3,4,5};
int a=0;
//printf("%d",numbers[2]);

for (;a < 5; a++){
    printf("%d\n",numbers[a]);



float sum = 0.0;
float number[5];
int a;
for (a = 0; a < 5 ; a++){
    printf("enter a number: ");
    scanf("%f", &number[a]);
}
for (a = 0; a < 5; a++){
    sum += number[a];

} 
printf("Your numbers ortalama: %2f ", sum/5);


char name[11];

//printf("%c", name[3]);

printf("enter your name: ");
scanf("%s",name);
printf("%s",name);




int matrix[4][4]= {{1,2,3},{4,5,6},{7,8,9}};

//printf("%d", matrix[2][2]);

int a,b;
for (a= 0; a < 3 ; a++){
    for (b=0;b<3;b++){
        printf("%d",matrix[a][b]);

    }
    printf("\n");

}

int matrix[3][3]= {{1,2,3},{4,5,6},{7,8,9}};
int a,b;
for (a= 0; a < 3 ; a++){
    for (b=0;b<3;b++){
        scanf("%d",&matrix[a][b]);
        printf("%d",matrix[a][b]);
    }
    printf("\n");

}

void iswrong(int fail){
    printf("Hata kodu: %d",fail);
}






int main(){
    int num;
    printf("enter a positive number: ");
    scanf("%d", &num);
    if (num < 0){
        iswrong(404);
    }
    else {
        printf("Congrats!");
    }
 

int sum(int num1,int num2){

    return (num1+num2);
}
int main(){
    int num1,num2,summ;
    scanf("%d %d",&num1,&num2);
    summ = sum(num1,num2);
 
    printf("%d",summ);


int factor(int num){
    int fac = 1;
    for(;num > 0; num--){
        fac *= num;
    }
    return fac;
} 



int main(){
    int n;
    printf("Faktoriyelini istediğiniz sayıyı giriniz: ");
    scanf("%d",&n);
    printf("Faktoriyel:%d",factor(n));

int carp(int matris[], int size){
    int carpim = 1,i = 0;
    for (; i < size; i++){
        carpim *= matris[i] ;
    }

    return carpim;
}

int main(){

int nums[5] = {1,2,3,4,5};

printf("%d", carp(nums,4));


void doit(int secondmatris[][4],int size){
    int a,b;
    for(a=0;a<size;a++){
        for (b=0;b<4;b++){
            printf("%d", secondmatris[a][b]);

        }
    }


}
int main(){
    int matris[3][4];
    int f,d;
    printf("Matrisi doldurunuz: ");
    for(f = 0;f < 3;f++ ){
        for (d = 0; d <4;d++){
            scanf("%d", &matris[d][f]);

        }
    }

doit(matris,3);
*/



int main(){



int matris[3][5]














    return 0;
}