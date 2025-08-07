#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

double calculate(double num1, double num2, int sign){
    if(sign == 1){
        return num1 + num2;
    } else if(sign == 2){
        return num1 - num2;
    } else if(sign == 3){
        return num1 * num2;
    } else if(sign == 4){
        if(num2 != 0){
            return num1 / num2;
        } else {
            printf("Error: Cannot divide by zero.\n");
            return 0;
        }
    } else if(sign == 5){
        return pow(num1, num2);
    }else {
        printf("Please select a valid choice\n");
        return 0;
    }
}

int main(){
    int sign;
    double num1;
    double num2;
    char quit[2] = "S";

    while(strcmp(quit , "Q") != 0){
        printf("Enter any number: ");
        scanf("%lf", &num1);

        printf("Enter another number: ");
        scanf("%lf", &num2);

        printf("\nSelect an Operation:\n");
        printf("1 : +\n");
        printf("2 : -\n");
        printf("3 : *\n");
        printf("4 : /\n");
        printf("5 : ^x\n");


        scanf("%d", &sign);

        double calculation = calculate(num1, num2, sign);

        printf("Result: %f\n", calculation);
        printf("To Quit, Press Q");

        scanf("%s", &quit);
    }


    return 0;
}
