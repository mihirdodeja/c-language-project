// Gross Salary Finder
#include <stdio.h>
int main()
{
    float base_salary, HRA, DA, TA, gross_salary;

    printf("Enter Base Salary: ");
    scanf("%f", &base_salary);

    HRA = base_salary * 0.10;
    DA = base_salary * 0.5;
    TA = base_salary * 0.8;

    gross_salary = base_salary + HRA + DA + TA;

    printf("Base Salary Entered is: %.2f", base_salary);
    printf("\nHouse Rent Allowance is: %.2f", HRA);
    printf("\nDearness Allowance is: %.2f", DA);
    printf("\nTax Allowance is: %.2f", TA);
    printf("\n");
    printf("\n Gross Salary is: %.2f", gross_salary);

    return 0;
}