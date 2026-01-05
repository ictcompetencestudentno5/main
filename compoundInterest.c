#include <stdio.h>
#include <math.h>

int main(){

    double principal = 0.0;
    double rate = 0.0;
    int years = 0;
    int timeCompounded = 0;
    double total = 0.0;

    printf("Compound Interest calc\n");

    printf("enter the principal (p): ");
    scanf("%lf", &principal);

    printf("enter the interest rate % (r)");
    scanf("%lf", &rate);
    rate = rate / 100;

    printf("enter the number of years (t): ");
    scanf("%d", &years);

    printf("enter number of times compounded for year (n)");
    scanf("%d", &timeCompounded);

    total = principal * pow(1 + rate / timeCompounded, timeCompounded * years);

    printf("after %d years, the total will be $%.2lf", years, total);

    return 0;
}