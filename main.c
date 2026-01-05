#include <stdio.h>
#include <stdbool.h>

// ============================
//          OUTPUT
// ============================
int main(void) {
    printf("I like pizza\n"); //   \n = new line
    printf("Its really good\n");


// ============================
//          VARIABLES
// ============================
//variables = A reusable container for a value
//              Behaves  as if it were  the value it contains

    // % = format specifier
    /*
    A format specifier in C is a code like %d or %s 
        that tells printf or scanf what type of data you’re printing or reading.

    %d → integer

    %f → float

    %c → character

    %s → string
    */



        printf(
        "===================================\n"
        "          FORMAT SPECIFIER\n"
        "===================================\n"
    );
    //format specifier = Special tokens that begin with a % symbol,
    //                   followed by a character that specifies the data type
    //                   and optional modifier (width, precision, flags).
    //                   They control how data is displayed or interpreted..

    //%d
    //%f
    //%lf
    //%c
    //%S

    //modifiers

    //width
    printf("width");
    int num1  = 1;
    int num2 = 50;
    int num3 = 100;
    int num4 = 200;
    //right is positive
    //left is negative
    printf("%5d\n", num1);
    printf("%-5d\n", num2);
    printf("%05d\n", num3);
    printf("%+d\n", num4);

    //precision
    printf("precision\n");
    float price1 = 19.99;
    float price2 = 15.99;
    float price3 = -9.99;

    printf("%.2f\n", price1);
    printf("%.2f\n", price2);
    printf("%.2f\n", price3);


    //whole number
    printf(
        "===================================\n"
        "            WHOLE NUMBER\n"
        "===================================\n"
    );
    int age = 16; //int for whole numbers 
    int year = 2025;
    int quantity = 1;
    
    printf("You are %d years old\n", age);
    printf("The year is %d\n", year);
    printf("You have ordered %d x items\n", quantity);



    printf(
        "===================================\n"
        "            DECIMAL NUMBER\n"
        "===================================\n"
    );
    //decimal number
    float gpa = 2.5;
    float price = 19.99;
    float temperature = -10.1;

    printf("Your gpa is %f\n", gpa); // C has default behavior displaying 6 digit after the decimals when working with floating number
        //to displayer the digit you just want
    printf("Your gpa  is %.1f\n", gpa);
    printf("The price is $%.2f\n", price);
    printf("The temperature is %f°F\n", temperature);



    printf(
        "===================================\n"
        "              DOUBLE\n"
        "===================================\n"
    );
    //more than 6 to 7 decimals
    double pi = 3.14159265358979; //It can store 15 to 16 after decimals
    double e = 2.7182818284590;

    printf("The value of pi is %.15lf\n", pi); //lf = long float
    printf("The value of e is %.15lf\n", e);



    printf(
        "===================================\n"
        "              CHAR\n"
        "===================================\n"
    );
    //other than numbers you can store you can also store character
    // if you program in different language such as python java or js then youre probably 
    // familiar with string but there is no string in C instead we use array of characters to represent a string
    char grade = 'A';
    char symbol = '&';
    char currency = '$';
    
    printf("your grade is %c\n", grade);
    printf("this symbol is %c\n",  symbol);
    printf("The currency is %c\n", currency);
    

    
    printf(
        "===================================\n"
        "          ARRAY CHARACTER\n"
        "===================================\n"
    );
    //array character
    // array character can store more than 1 value
    char name[] =  "dude1";
    char food[] = "pizza";
    char email[] = "fake@gmail.com";

    printf("hello %s\n", name); //s = string
    printf("Your favorite food is %s\n", food);
    printf("your email is %s\n", email);



    printf(
        "===================================\n"
        "              boolean\n"
        "===================================\n"
    );
    //boolean
    //boolean means true=1 or false=0 
    bool isOnline = true;
    bool isStudent = false;
    bool forSale  = true;

    printf("%d\n", isOnline);
    printf("%d\n", isStudent);
    printf("%d\n", forSale);

    if(isOnline) { //check if the condition is true if not then it will go to else which is falsse
        printf("You are  online\n");
    } else {
        printf("you are ofline\n");
    }

    if(isStudent) {
        printf("You are a student\n");
    } else {
        printf("your are not a student\n");
    }

    if(forSale) {
        printf("This item is for sale\n");
    }else{
        printf("This item is not for sale\n");
    }
    return 0;
}



