#include<stdio.h>
void main()
{
    int n;
    char c;
    system("cls");
    printf("Enter a number -- ");
    scanf("%d",&n);
    if(n >=0&& n<=9)
    printf("number %d is one digit number \n",n);
    else if(n>=10&& n<=99)
        printf("number%d is two digit number\n",n);
     else if(n>=100&& n<=999)
        printf("number%d is three digit number\n",n);
        else
            printf("wrong input.. please input again..");
        printf("\n\ndo you want to continue this code.Press 1 else any key..");
        c = getch();
        if(c == '1')
        main();
}
