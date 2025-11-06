#include <stdio.h>
int main(){
    int x1,n1,n2,n3;
    printf("player one guessing number :");
    scanf("%d",&x1);
    printf("player 2 guessing number :");
    scanf("%d%d%d",&n1,&n2,&n3);
    if (n1 == x1){
        printf("player 2 win!\n");
    }
    else{
        printf("Wrong, 2 Chance(s) Left!\n");
    }
    if (n2 == x1){
        printf("player 2 win!\n");

    }
    else {
        printf("Wrong, 1 Chance(s) Left!\n");
    }
    if (n3 == x1 ){
        printf("player 2 win!");

    }
    else {
        printf("Wrong, 0 Chance(s) Left!\n");
        printf("player 1 win!");
    }
}
