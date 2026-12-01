#include <stdio.h>   
#include <string.h>  
#include <stdlib.h>  

int main() {
    char str1[20], str2[20];
    int ch, i, j;  /* declaring variables */

    do {
        printf("\n\tMENU");
        printf("\n-------");
        printf("\n1. Find length of string");
        printf("\n2. Concatenate strings");
        printf("\n3. Copy strings");
        printf("\n4. Compare strings");
        printf("\n5. Exit");
        printf("\n-------");
        printf("\nEnter your choice: "); /* to enter user's choice */
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter string: ");
                scanf("%s", str1);
                i = strlen(str1);
                printf("Length of string: %d\n\n", i);
                break;

            case 2:
                printf("\nEnter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                strcat(str1, str2); // to concatenate both the strings
                printf("String after concatenation: %s\n\n", str1);
                break;

            case 3:
                printf("Enter string 1: ");
                scanf("%s", str1);
                printf("Enter string 2: ");
                scanf("%s", str2);
                printf("\nString before copying:\nString 1 = \"%s\", String 2 = \"%s\"\n", str1, str2);
                strcpy(str2, str1);
                printf("\"We are copying string 1 to string 2\"\n");
                printf("String after copying:\nString 1 = \"%s\", String 2 = \"%s\"\n\n", str1, str2);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                j = strcmp(str1, str2);
                if (j == 0) {
                    printf("Strings are same\n\n");
                } else {
                    printf("Strings are not the same\n\n");
                }
                break;

            case 5:
                exit(0);
                break;

            default:
                printf("Invalid input, please enter valid input\n\n");
        }
    } while (ch != 5); /* repeats until user chooses Exit */

    return 0;
}