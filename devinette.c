#include <stdio.h>

int main() {
    int nbMagic = 32;
    int input;
    printf("Veuillez saisir un nombre :\n");
    scanf("%d", &input);
    if(input == nbMagic){
        printf("\x1b[1;32mBravo ! \x1b[1;33mC'est la \x1b[1;36mbonne \x1b[1;35mréponse !\x1b[0m\n"); 
    } else {
        printf("Perdu\n");  
    }
    
    printf("Hello World\n");
    return 0;
}
