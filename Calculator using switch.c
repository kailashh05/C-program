
#include <stdio.h>

int main()
{
    int a,b,res=0;
    char choice;
    printf("enter two num:");
    scanf("%d %d",&a,&b);
    scanf(" %c",&choice);
    switch(choice)
    {
    case '+':
    res=a+b;
    printf("%d",res);
    break;
    case '-':
    res=a-b;
    printf("%d",res);
    break;
    case '*':
    res=a*b;
    printf("%d",res);
    break;
    case '/':
    res=a/b;
    printf("%d",res);
    break;
    default:
    printf("invalid");
}
    return 0;
}