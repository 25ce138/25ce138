#include<stdio.h>
#include <unistd.h>
int main()
{
    printf("NAME :-SHYAM VEKARIA\n");
    printf("ID NO:-25CE138\n\n");

    int s;

    printf("Enter the number for countdown : ");
    scanf("%d",&s);

    if(s>0 & s<=100)
    {
        for(s;s;s--)
        {
            printf("%d\n",s);
            sleep(1);
        }
        printf("COUNTDOWN COMPLITED.\n");
    }
}
