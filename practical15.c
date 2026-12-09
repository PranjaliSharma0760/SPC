(i)
  
#include <stdio.h>
#include <ctype.h>
int main()
{
    char ch;
    printf("Enter an alphabet : ");
    scanf(" %c", &ch);
    switch (tolower(ch))
    {
        case 'a':
        {
            printf("%c is a vowel", ch);
            break;
        }
        case 'e':
        {
            printf("%c is a vowel", ch);
            break;
        }
        case 'i':
        {
            printf("%c is a vowel", ch);
            break;
        }
        case 'o':
        {
            printf("%c is a vowel", ch);
            break;
        }
        case 'u':
        {
            printf("%c is a vowel", ch);
            break;
        }
        default:
        if (isalpha(ch))
        {
           printf("%c is a consonant", ch);
        }
        else
        {
            printf("%c is not an alphabet", ch);
        }
    }
    return 0;
}

(ii)

#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    switch ((num > 0) - (num < 0))
    {
        case 1:
        {
            printf("%d is positive", num);
            break;
        }
        case -1:
        {
            printf("%d is negative", num);
            break;
        }
        case 0:
        {
            printf("The number is zero");
            break;
        }
        default:
        {
            printf("Invalid input");
        }
    }
    return 0;
}


