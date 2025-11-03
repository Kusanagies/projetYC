#include <stdio.h>

int main() {
    int nbMagic = 32;
    int input;
    A:
    scanf("%d", &input);
    if(input == nbMagic){
        printf("Bravo\n");
    }else{
        printf("Perdu\n");  
        goto A;
    }
    
    printf("Hello World\n");
    return 0;
}
