#include <stdio.h>
struct student {
    int roll;
    int m1, m2, m3;
    char name[30];
    int total;
    float per;
};
int main() {
    int i, n;
    printf("----- Student Information -----");
    printf("\nEnter the no. of records: ");
    scanf("%d", &n);
    struct student strarr[n];
    for (i = 0; i < n; i++) {
        printf("Enter the roll no. of student: ");
        scanf("%d", &strarr[i].roll);
        printf("Enter the marks of 3 subjects: ");
        scanf("%d %d %d", &strarr[i].m1, &strarr[i].m2, &strarr[i].m3);
        printf("Enter the name of student: ");
        scanf("%s", strarr[i].name);
        strarr[i].total = strarr[i].m1 + strarr[i].m2 + strarr[i].m3;
        strarr[i].per = strarr[i].total / 3.0; // Calculate the percentage
    }
    printf("\nRoll No \t Name \t Marks \t\t Total \t Per \t\t Result");
    for (i = 0; i < n; i++) {
        printf("\n%d", strarr[i].roll);
        printf("\t\t%s", strarr[i].name); // Prints student name under Name column
        printf("\t%d", strarr[i].m1);
        printf(" %d", strarr[i].m2);
        printf(" %d", strarr[i].m3);
        printf("\t\t%d", strarr[i].total);
        printf("\t%.2f", strarr[i].per);
        if (strarr[i].per < 20) {
            printf("\tStudent is fail");
        } else {
            printf("\tStudent is pass");
        }
    }
    
    return 0;
}