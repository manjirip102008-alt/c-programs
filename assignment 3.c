#include <stdio.h>
#include <stdlib.h>

int main()
{
int a, b, sum, diff, multi, div, ch;
printf("Enter 1st no.: ");
scanf("%d", &a); // to save the first input number by user
printf("Enter 2nd one: ");
scanf("%d", &b); // storing second value given by user
while(1) // using while loop
{
printf("\n 1. Addition");
printf("\n 2. Subtraction");
printf("\n 3. Multiplication");
printf("\n 4. Division");
printf("\n 5. Exit Programme");
printf("\n Enter your choice: "); // for user's choice
scanf("%d", &ch); // to save user's choice for switch case
switch(ch)
{
case 1:
sum = a + b;
printf("\n Addition = %d \n", sum);
break;
case 2:
diff = a - b;
printf("\n Subtraction = %d \n", diff);
break;
case 3:
multi = a * b;
printf("\n Multiplication = %d \n", multi);
break;
case 4:
if (b != 0) // if user does NOT enter 2nd number as 0
{
div = a / b;
printf("\n Division = %d \n", div);
}
else // using if-else statement
{
printf("\n Division by zero NOT possible"); // if 2nd number entered is zero
}
break;
case 5:
printf("\n Thank You! \n");
exit(0); // to exit the programme
default: // if there is wrong input by user
printf("\n Invalid choice! \n");
}
}
return 0;
}