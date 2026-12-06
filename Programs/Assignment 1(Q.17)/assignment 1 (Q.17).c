#include<stdio.h>
void main()
{
    char name[20];
    float cprog,compfun,oprsty;
    float totalmarks,percentage;
    printf("Enter student details --\n");
    printf("Enter student name --");
    scanf("%[^\n]s",&name);
    printf("Enter Marks Details -- \n");
    printf("c programming(0 - 100)-");
    scanf("%f",&cprog);
    printf("computer fundamental (0 - 100) - ");
    scanf("%f",&compfun);
    printf("operating system (0 - 100)-");
    scanf("%f",&oprsty);
    totalmarks = cprog+compfun+oprsty;
    percentage =(totalmarks*100) / 300;
    printf("\nStudent Details are --\n\n");
    printf("Student Name --%s\n",name);
    printf("marks of c programming -- %.2f\n",cprog);
    printf("marks of computer fundamentals -- %.2f\n",compfun);
    printf("marks of operating system -- %.2f\n",oprsty);
    printf("total marks -- %.2%/300\n",totalmarks);
    printf("percentage -- %.2f %%\n",percentage);
    printf("division--");
    if( percentage >= 60)
        printf("First division\n");
    else if( percentage >= 48)
        printf("second division\n");
        else if( percentage >= 36)
        printf("third division\n");
        else
            printf("fail\n");
}
