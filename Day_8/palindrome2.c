#include<stdio.h>
int main(){
    int n,num,rev=0,rem;
    printf("Enter the number:");
    scanf("%d",&n);
    int org=n;

    while(n!=0){
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    if(rev==org){
        printf("The number is palindrome");
    }
    else{
        printf("The number is not a palindrome");
    }
    return 0;
}