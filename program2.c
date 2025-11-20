#include<stdio.h>

int main()
{
    printf("NAME :-SHYAM VEKARIA\n");
    printf("ID NO:-25CE138\n\n");

    int length,breadth;
    int area,per;

    length=70;
    breadth=90;
    area=length*breadth;
    per=2*(length+breadth);

    printf("Length = %d\n",length);
    printf("Breadth = %d\n",breadth);
    printf("Calculate the , Area = Length*Breadth = %d\n",area);
    printf("Calculate the , perimeter = 2*(Length+Breadth) = %d\n",per);

    return 0;
}
