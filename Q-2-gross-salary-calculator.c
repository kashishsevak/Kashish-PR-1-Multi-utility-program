#include<stdio.h>

int main()
{
    int eID,basicSalary;
    float gross,HRA,DA,TA;
    char name[20];

    printf("Enter Employee ID: ");
    scanf("%d",&eID);

    printf("Enter Employee Name: ");
    scanf("%s",&name);

    printf("Enter Employee Salary: ");
    scanf("%d",&basicSalary);

    HRA=basicSalary*0.1;
    DA=basicSalary*0.05;
    TA=basicSalary*0.08;

    gross=basicSalary+HRA+DA+TA;

    printf("\nEmployee ID: %d",eID);
    printf("\nEmployee Name: %s",name);
    printf("\nEmployee Salary: %d",basicSalary);
    printf("\nEmployee Gross Salary: %.3f",gross);
    
    return 0;
}