#include<stdio.h>
int main(){

printf("Name: PRASHANT\n");
printf("USN: 1JS25CI061\n");
printf("Program: Simple Arithmetic operation of two numbers\n");
printf("----------------------------------------\n");
float a, b, sum,substract,multiply,divide;
printf("Enter two numbers: \n");
scanf("%f %f", &a, &b);
sum = a + b;
substract=a-b;
multiply=a*b;
divide=a/b;
printf("Sum = %f\n", sum);
printf("Substract = %f\n",substract);
printf("Multiply = %f\n", multiply);
printf("Divide = %f\n", divide);
return 0;
}
