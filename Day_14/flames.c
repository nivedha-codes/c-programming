#include <stdio.h>
#include <string.h>
int isValidName(char name[])
{
    for(int i=0;name[i]!='\0';i++)
    {
        if((name[i]<'A'|| name[i]>'Z')&&(name[i]<'a'|| name[i]>'z'))
        {
            return 0;
        }
    }
    return 1;
}
void getvalidname(char name[])
{
    while(1)
    {
        scanf("%s", name);
        if(isValidName(name) == 1)
        {
            break;
        }
        else
        {
            printf("Invalid name.\nEnter only alphabets: ");
        }
    }
}
void removeCommonLetter(char name1[], char name2[])
{
    for(int i=0;name1[i]!= '\0';i++)
    {
        for(int j=0;name2[j]!= '\0';j++)
        {
            if(name1[i]==name2[j])
            {
                name1[i]='*';
                name2[j]='*';
            }
        }
    }
}
int countRemainingLetter(char name1[], char name2[])
{
    int count = 0;
    for(int i=0;name1[i]!= '\0';i++)
    {
        if(name1[i]!='*')
        {
            count++;
        }
    }
    for(int j=0;name2[j]!= '\0';j++)
    {
        if(name2[j]!='*')
        {
            count++;
        }
    }
    return count;
}
void findFlamesLetter(char flames[],int count)
{
    int len, index = 0;
    
    len = strlen(flames);
    while(len>1)
    {
        index = (index+count-1)%len;
        for(int i=index;i<len-1;i++)
        {
            flames[i]=flames[i+1];
        }
        len--;
    }
}
void fullform(char ch)
{
    if(ch=='f'){
        printf("friends");
    }
    else if(ch=='l'){
        printf("love");
    }
    else if(ch=='a'){
        printf("affection");
    }
    else if(ch=='m'){
        printf("marriage");
    }
    else if(ch=='e'){
        printf("enemy");
    }
    else if(ch=='s'){
        printf("siblings");
    }
}

int main()
{
    char flames[]="flames";
    char name1[50], name2[50];
    printf("Enter first name:");
    getvalidname(name1);
    printf("Enter second name:");
    getvalidname(name2);

    removeCommonLetter(name1, name2);
    int count = countRemainingLetter(name1, name2);
    findFlamesLetter(flames, count);
    
    printf("Results:");
    fullform(flames[0]);

    return 0;
}