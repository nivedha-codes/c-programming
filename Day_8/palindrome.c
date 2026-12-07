#include <stdio.h>

int main()
{
    int num, rev = 0, original, reminder;

    printf("Enter a number:");
    scanf("%d",&num);
    original = num;
    
    while(num != 0)
    {
        reminder = num%10;
        rev = rev * 10 + reminder;
        num = num/10;
    }
    if(original == rev)
    {
        printf("The number is a palindrome");
    }
    else
    {
        printf("The number is not a palindrome");
    }
}