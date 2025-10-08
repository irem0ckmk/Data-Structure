#include <stdio.h>

int main() {

float BMI,weight,height;
printf("Please enter your wight: ");
scanf("%f", &weight);
printf("Please enter your height: ");
scanf("%f", &height);
 BMI = weight / (height * height);
 if (BMI < 18.5 ) {
    printf("You are so thin honey.Your BMI: %f", BMI);
 }
    else if (BMI > 18.5 && BMI < 24.9) {
    printf("You are normal honey.Your BMI: %f ", BMI);
    }
    else if (BMI > 25 && BMI < 29.9) {
    printf("You are fat honey.Your BMI: %f", BMI);
    }
    else ( BMI > 30) ;
    printf("You are obez honey.Your BMI: %f", BMI);
 



    return 0;
}





