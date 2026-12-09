#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice, i, len;

    do
    {
        printf("\n\n--- STRING FUNCTIONS MENU ---");
        printf("\n1. strlen()");
        printf("\n2. strcat()");
        printf("\n3. strcpy()");
        printf("\n4. strcmp()");
        printf("\n5. strrev()");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", str1);
                printf("Length = %d", (int)strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%99s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);

                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf("%99s", str1);

                strcpy(temp, str1);
                printf("Copied string = %s", temp);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);

                if(strcmp(str1, str2) == 0)
                    printf("Both strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%99s", str1);

                len = strlen(str1);

                for(i = len - 1; i >= 0; i--)
                {
                    printf("%c", str1[i]);
                }
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}
