#include<stdio.h>
int main(){
    int n,rev=0,rem,original;
    printf("enter the number =");
    scanf("%d",&n);
    original=n;
    for(;n>0;){
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;

    }
    printf("reverse number is =%d\n",rev);
    if(original==rev)
    {
        printf("this number is pallindrome number");
    }
    else
    {
        printf("this number is not pallindrome number");
    }
    return 0;
}