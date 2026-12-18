#include <stdio.h>
struct Employee
{
    char Name[50];
    char Department[20];
    float Salary;
};
int main()
{
    struct Employee emp1={"Vishnu","CSE",90000.0};
    struct Employee emp2;
    printf("emp1 details\n");
    printf("***********\n");
    printf("Name=%s\nDepartment=%s\nSalary=%f\n",emp1.Name,emp1.Department,emp1.Salary);
    emp2=emp1;
    printf("\nemp2 details\n");
    printf("***********\n");
    printf("Name=%s\nDepartment=%s\nSalary=%f\n",emp2.Name,emp2.Department,emp2.Salary);
    return 0;
}