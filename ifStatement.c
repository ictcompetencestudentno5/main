#include <stdio.h>
#include <stdbool.h>
#include <string.h>


int main(){
    char name[50] = "";
    int age = 0;
    char isStudent;
    
    printf("enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';
    if (strlen(name) == 0 ) {
        printf("name invalid");
        return 0;
    }
    printf("enter your age: ");
    scanf("%d", &age);

    printf("are you a student? ");
    scanf(" %c", &isStudent);

    if(age >= 18){
        printf("you are an adult\n");
    }else {
        printf("You are a child\n");
    }

    if (isStudent == 'y' || isStudent == 'Y'){
        printf("you are student\n");
    }else{
        printf("you are not student\n");
    }
    
    

    return 0;
}