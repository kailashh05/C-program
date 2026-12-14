#include <stdio.h>
#include<stdlib.h>
#include<time.h>
void pass()
{
printf("enter phone number:");
int phone_number;
scanf("%d",&phone_number);
srand(time(0));
int otp=1000+rand()%9000;
printf("%d",otp);
printf("otp has send to phonenumber\n");
printf("genrated otp:%d\n",otp);
printf("enter otp:");
int user_otp;
scanf("%d",&user_otp);
if(user_otp=otp){
    printf("enter new password:");
    int user_password;
    scanf("%d",&user_password);
    printf("password changed");
    return;
    
}
else{
    printf("wrong otp");
    pass();
}
}
void main(){
    pass();
}