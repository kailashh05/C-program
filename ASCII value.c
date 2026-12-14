#include<stdio.h>
void main(){
    char ch;
    printf("enter char:");
    scanf("%c",&ch);
    int ascii=(int)ch;
    printf("ASCII value=%d\n",ascii);
    if (ascii>=65&&ascii<=90){
    int n1=ascii+32;
    ch=(char)n1;
    printf("lower case=%c",ch);
}
else if (ascii>=97&&ascii<=122){
    int n2=ascii-32;
    ch=(char)n2;
    printf("upper case=%c",ch);
}
else
{
    printf("invalid");
}
}