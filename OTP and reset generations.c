#include <stdio.h>
#include<stdlib.h>
#include<time.h>
void confirm_pass(){
    printf("enter new pass:\n");
    int user_pass;
    scanf("%d",&user_pass);
    printf("confirm password:\n");
    int con_pass;
    scanf("%d",&con_pass);
    if(user_pass==con_pass){
        printf("password reset sucessfull");
        return;
    }
    else{
        printf("password is mot matched\n");
     confirm_pass();
}}
void pass_reset(){
    printf("enter the ph_no;");
    int phn_no;
    scanf("%d",&phn_no);
    srand(time(0));
    int otp=10000+rand()%9000;
    printf("%d\n",otp);
printf("otp is sent to your phn_no\n");
int user_otp;
printf("enter otp");
scanf("%d",&user_otp);
if(otp==user_otp){
    confirm_pass();
}
   
else{
    printf("wrong otp\n");
    pass_reset();
}}
void main(){
 pass_reset();

}