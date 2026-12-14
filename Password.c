#include <stdio.h>
#include<unistd.h>
void main()
{
    int default_pass=123,user_pass,count=3;
    while(1){
        printf("enter pass:");
    scanf("%d",&user_pass);
    if(user_pass==default_pass){
        printf("unlocked\n");
        return;
    }else{
        count--;
        if(count==0){
            printf("wait for 3 second to re-try again\n");
            count=3;
            sleep(3);
            continue;
        }
        printf("wrong pass %d attempt left try\n",count);
        }
    }
}   