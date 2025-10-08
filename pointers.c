#include <stdio.h>
void increment_PbV(int value){
    value = value + 1;
    printf("Inside the function the value is %d\n",value);
}
void increment_PbR(int *ptr_value){
    *ptr_value= *ptr_value + 1;
    printf("Inside the function thevalue is %d\n",ptr_value);
}
void swap_PbV(int a,int b){  
    int temp;
    temp = a;
    a = b;
    b = temp;
}
void swap_PbR(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
void swap_PbR_new(int *a, int *b){
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
} 

int main(){

    /*
    int id = 123456;
    printf("%d\n",id);
    int *ptr_id= &id;
    printf("%p\n",ptr_id);
    //printf("%p\n",*ptr_id);
    printf("%p\n",&ptr_id);


    int arr[3]= {1,2,3};
    int *ptr_arr = arr;
    printf("%d\n",*ptr_arr);
    ptr_arr++;
    printf("%d\n",*ptr_arr);

   int variable = 10;
   printf("Before calling the function the value %d\n" ,variable);
   increment_PbV(variable);
   printf("After calling the function the value %d\n" ,variable);
   printf("Before calling the function the value %d\n" ,variable);
   increment_PbR(&variable);
   printf("After calling the function the value %d\n" ,variable);

   
   */
  int a = 10;
  int b = 20;
  swap_PbV(a,b);
  printf("a: %d, b: %d",a,b);
  swap_PbR(&a,&b);
  printf("a: %d, b: %d",a,b);
   swap_PbR_new(&a,&b);
  printf("a: %d, b: %d",a,b);
    
    
   return 0;
};