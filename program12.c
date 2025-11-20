#include<stdio.h>

int main()
{
    printf("NAME :-SHYAM VEKARIA\n");
    printf("ID NO:-25CE138\n\n");

    int i;

    for(i=1;i<=50;i++)
    {
        printf("BOOK ID : %d",i);

        if(i%5==0)
        {
            printf("(SPECIAL EDDITION)");
        }

        printf("\n");
    }
}

