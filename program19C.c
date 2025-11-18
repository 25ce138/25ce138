#include <stdio.h>
int main()
{
    printf("NAME :-SHYAM VEKARIA\n");
    printf("ID NO:-25CE138\n\n");

    int i,j,k;
    int n=5;
    for(i=n;i>=1;i--)
    {
        for(j=0;j<n-i;j++)
        {
            printf("  ");
        }
        for(j=i;j>=1;j--)
        {
            printf("%d ",j);
        }
        for(j=2;j<=i;j++)
        {
            printf("%d ",j);
        }
        printf("\n");
    }
    for(i=2;i<=n;i++)
    {
        for(j=0;j<n-i;j++)
        {
            printf("  ");
        }
        for(j=i;j>=1;j--)
        {
            printf("%d ",j);
        }
        for(j=2;j<=i;j++)
        {
            printf("%d ",j);
        }
        printf("\n");
    }
}

