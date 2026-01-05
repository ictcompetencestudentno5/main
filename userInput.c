#include <stdio.h>
#include <stdbool.h>
#include <string.h>


int main(){
    
    int age = 0;
    float gpa = 0.0f;
    char grade = '\0'; //'\0' = null terminator  used to mark the end of a string.
    char name[50] = "";  //our name has 5 character

    //& = address of the operator baseically its saying at the address of our variable age
    printf("enter your age: ");
    scanf("%d", &age); 

    printf("eneter your gpa: ");
    scanf("%f", &gpa);

    printf("enter your grade: ");
    scanf(" %c", &grade); //newLine buffer will happen if no space before %c

    getchar(); //can also clear the new line character within the input buffer
    printf("enter your name: ");
//  scanf("%s", &name); scanf cant get full name because its only storing the first
// file get string = fgets  
    fgets(name, sizeof(name), stdin); //variable name, size of the string, standard input (stdin),  
        //instead of manually putting the size of the string you cna use sizeof which can calculate it        
        //terminal has space then result because of name/condition EX name = bro\n it automatically make new line for the result 
        //to stop that use #include <string.h> then 
    name[strlen(name) - 1] = '\0'; //name = "name\0";
        // string lenght 
    printf("%d\n", age);
    printf("%.2f\n", gpa);
    printf("%c\n", grade);
    printf("%s\n", name);
    return 0;


    
}