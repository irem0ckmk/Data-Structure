#include <stdio.h>
#include <string.h>
struct Student{
    char name[50];
    int age;
    float gpa; 
   
};
struct Point 
{
    int x,y;
};
typedef struct {
    int day,month,year;

}Date;


typedef struct {
    int ISBN;
    int page_number;
    Date date;
    
    
}Book;
void printPoint(struct Point p ){
    
   printf("x is %d , y is %d",p.x,p.y);
};



int main(){
    /*
    struct Student student;
    strcpy(student.name, "Ali");
    student.age = 26;
    student.gpa = 3.87;
    printf("Tge name of the student is %s and the age is %d and the GPA is %f\n",student.name,student.age,student.gpa);
    */
    
    struct Point p1;
    p1.x = 10;
    p1.y= 20;
    struct Point p2 = {20,40};
    printPoint(p1);

    struct Point *ptr_p2 = &p2;
    printf("The x is %d\n", ptr_p2->x);

    Book book1 = {123,250,{24,06,2000}};
    printf("The ISBN of the book is %d\n", book1.ISBN);
    printf("The date of publishing is %d/%d/%d\n",book1.date.day,book1.date.month,book1.date.year);

    
   


    return 0;
}
