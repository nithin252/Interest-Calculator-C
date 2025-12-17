#include <stdio.h>
#include <math.h> // for pow() function
int main() {
float principal, rate, time, simpleInterest, compoundInterest, amount;
int choice;
printf("----- Interest Calculator -----\n");
// Input from user
printf("Enter Principal Amount: ");
scanf("%f", &principal);
printf("Enter Rate of Interest (in %%): ");
scanf("%f", &rate);
printf("Enter Time (in years): ");
scanf("%f", &time);
// Menu for user choice
printf("\nChoose Calculation Type:\n");
printf("1. Simple Interest\n");
printf("2. Compound Interest\n");
printf("3. Both\n");
printf("Enter your choice: ");
scanf("%d", &choice);
switch (choice) {
case 1:
simpleInterest = (principal * rate * time) / 100;
printf("\nSimple Interest = %.2f\n", simpleInterest);
printf("Total Amount = %.2f\n", principal + simpleInterest);
break;
case 2:
amount = principal * pow((1 + rate / 100), time);
compoundInterest = amount - principal;
printf("\nCompound Interest = %.2f\n", compoundInterest);printf("Total Amount = %.2f\n", amount);
break;
case 3:
simpleInterest = (principal * rate * time) / 100;
amount = principal * pow((1 + rate / 100), time);
compoundInterest = amount - principal;
printf("\nSimple Interest = %.2f\n", simpleInterest);
printf("Total Amount (SI) = %.2f\n", principal + simpleInterest);
printf("\nCompound Interest = %.2f\n", compoundInterest);
printf("Total Amount (CI) = %.2f\n", amount);
break;
default:
printf("\nInvalid Choice! Please select 1, 2, or 3.\n");
}
printf("\n--------------------------------\n");
return 0;
}