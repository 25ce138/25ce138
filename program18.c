#include<stdio.h>

int main()
{
    printf("NAME :-SHYAM VEKARIA\n");
    printf("ID NO:-25CE138\n\n");

    int i,j;

    for(i=1;i<=10;i++)
    {
        for(j=1;j<=5;j++)
        {
            printf("%3d",i*j);
        }
        printf("\n");
    }
}
