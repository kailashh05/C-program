#include <stdio.h>
int main() {
    int n,i,odd=0,even=0;
    printf("enter the total digits:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
    printf("enter the number:",n);
    scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
    if(a[i]%2==0){
    odd++;
}
else{
    even++;
}}
if(odd==even)
printf("balanced");
else
printf("unbalanced");
}

