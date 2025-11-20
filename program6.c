#include<stdio.h>

int main()
{
    printf("NAME :-SHYAM VEKARIA\n");
    printf("ID NO:-25CE138\n\n");
    float t_c,t_f;

    printf("Enter your Temperature in Celsius = ");
    scanf("%f",&t_c);
    t_f=(1.8*t_c)+32;//Here,9/5=1.8

    printf("\nYour Temperature in Fahrenhit = %.3f \n",t_f);
}
