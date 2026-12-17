#include <stdio.h>
#include <string.h>

int main (){
   char name[30] = "";
   int age = 0;
   float gpa = 0.0;
   char grade = '\0';

   printf("Enter your name: ");
   fgets(name, sizeof(name), stdin);
   name[strlen(name) -1] = '\0';

   printf("Enter your age: ");
   scanf("%d", &age);

   printf("Enter your gpa: ");
   scanf("%f", &gpa);

   printf("Enter your grade: ");
   scanf(" %c", &grade);
    
   printf("Your name is %s\n", name);
   printf("Your age is %d\n", age);
   printf("Your gpa is %.2f\n", gpa);
   printf("Your grade is %c\n", grade);
   return 0;
}