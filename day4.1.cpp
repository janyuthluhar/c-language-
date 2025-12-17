#include <stdio.h>
#include<conio.h>
int main() {
	float pi = 3.14;
    float r, area;
    

    printf("Enter a value of radius:");
    scanf("%f",&r);

    area = pi*r*r;

    printf("Area of circle =%f\n",area);

    return 0;
}
