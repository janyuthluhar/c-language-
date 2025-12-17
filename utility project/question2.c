#include <stdio.h>

int main() {
    float baseSalary, hra, da, ta, grossSalary;

    printf("Enter Base Salary: ");
    scanf("%f", &baseSalary);
    hra=baseSalary*10/100;
    printf("Enter HRA percentage: ");
    da=baseSalary*10/100;
    
    printf("Enter DA percentage: ");
    scanf("%f", &da);

    printf("Enter TA percentage: ");
    ta=baseSalary*10/100;

    
    grossSalary=baseSalary+hra+da+ta;
    printf("Gross Salary: %.2f\n", grossSalary);

    return 0;
}

