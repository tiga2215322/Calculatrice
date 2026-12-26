#include <stdio.h>



// Fonction calcul
float calcul(float a, float b, char op) {

    switch(op) {

        case '+':
            return a + b;

        case '-':
            return a - b;

        case '*':
            return a * b;

        case '/':
            if(b != 0)
                return a / b;
            else
                printf("Erreur division par zero!\n");
                return 0;
    }

    return 0;
}


// hethi l'affichage miloul lil l'utilistauer
void affichage() {

    printf("\n");
    printf("+--------------------------------------+\n");
    printf("|             CALCULATRICE             |\n");
    printf("+--------------------------------------+\n");
    printf("|                                      |\n");
    printf("|    [ 7 ]   [ 8 ]   [ 9 ]   [ / ]     |\n");
    printf("|    [ 4 ]   [ 5 ]   [ 6 ]   [ * ]     |\n");
    printf("|    [ 1 ]   [ 2 ]   [ 3 ]   [ - ]     |\n");
    printf("|    [ 0 ]   [ . ]   [ = ]   [ + ]     |\n");
    printf("|                                      |\n");
    printf("+--------------------------------------+\n");

}