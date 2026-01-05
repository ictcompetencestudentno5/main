#include <stdio.h>
#include <stdbool.h>

int main() {
    printf("test\n");

    int players = 10;

    if(players) {
        printf("players = %d\n", players);
    }else{
        printf("there is no player\n");
    }
    

    return 0;
    

}