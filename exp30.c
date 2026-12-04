
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice;

    do
    {
        printf("\n\n--- STRING FUNCTIONS MENU ---\n");
        printf("1. Find Length (strlen)\n");
        printf("2. Concatenate (strcat)\n");
        printf("3. Copy String (strcpy)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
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
                scanf("%49s", str1);

                printf("Enter second string: ");
                scanf("%49s", str2);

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
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%99s", str1);

                // Manual reverse for portability
                {
                    int i, len = strlen(str1);

                    for(i = 0; i < len / 2; i++)
                    {
                        char ch = str1[i];
                        str1[i] = str1[len - i - 1];
                        str1[len - i - 1] = ch;
                    }
                }

                printf("Reversed string = %s", str1);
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
