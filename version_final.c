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
            else {
                printf("Erreur division par zero!\n");
                return 0;
            }
    }

    return 0;
}


// hethi l'affichage miloul lil l'utilisateur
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

int main() {

    float a, b, resultat;
    char op;
    int continuer;

    affichage();

    do {

        printf("\nDonner le premier nombre: ");
        scanf("%f", &a);

        printf("Donner l'operateur: ");
        scanf(" %c", &op);

        printf("Donner le deuxieme nombre: ");
        scanf("%f", &b);

        resultat = calcul(a, b, op);

        printf("\n");
        printf("+--------------------------------------+\n");
        printf("|              RESULTAT                |\n");
        printf("+--------------------------------------+\n");
        printf("|                                      |\n");
        printf("|       %.2f %c %.2f = %.2f          |\n",
               a, op, b, resultat);
        printf("|                                      |\n");
        printf("+--------------------------------------+\n");

        printf("\nContinuer ? (1=Oui / 0=Non): ");
        scanf("%d", &continuer);

    } while(continuer == 1);

    return 0;
}