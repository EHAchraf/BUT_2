#include <stdio.h>
#include <math.h>

void exercice1(void) {
    double poids, taille, c;
    int age;

    printf("Poids (kg) : ");
    scanf("%lf", &poids);
    printf("Taille (m) : ");
    scanf("%lf", &taille);
    printf("Age : ");
    scanf("%d", &age);

    if (taille <= 0) {
        printf("Erreur : la taille doit etre strictement positive.\n");
        return;
    }

    c = poids / (taille * taille);
    printf("Coefficient de poids C = %.2f\n", c);

    if ((age <= 16 && c > 27.3) ||
        (age >= 17 && age <= 48 && c > 23.0) ||
        (age >= 49 && c > 21.5)) {
        printf("La personne est en surpoids.\n");
    } else {
        printf("La personne n'est pas en surpoids.\n");
    }
}

void exercice2(void) {
    int nombre;
    char reponse;

    do {
        printf("Entrez un nombre : ");
        scanf("%d", &nombre);

        if (nombre % 2 == 0)
            printf("Le nombre est pair.\n");
        else
            printf("Le nombre est impair.\n");

        printf("Voulez-vous continuez ? o/n ");
        scanf(" %c", &reponse);
    } while (reponse == 'o');
}

void exercice3(void) {
    long secondes, total;
    char reponse;

    do {
        printf("Entrez une duree en secondes : ");
        scanf("%ld", &secondes);

        if (secondes < 0) {
            printf("Erreur : la duree doit etre positive.\n");
        } else {
            total = secondes;
            long jours = total / 86400;
            total %= 86400;
            long heures = total / 3600;
            total %= 3600;
            long minutes = total / 60;
            secondes = total % 60;

            printf("%ld jour(s), %ld heure(s), %ld minute(s), %ld seconde(s).\n",
                   jours, heures, minutes, secondes);
        }

        do {
            printf("Voulez-vous continuer ? o/n ");
            scanf(" %c", &reponse);
        } while (reponse != 'o' && reponse != 'n');
    } while (reponse == 'o');
}

void exercice4(void) {
    double a, b, c, delta, x1, x2;
    char reponse;

    do {
        printf("a : ");
        scanf("%lf", &a);
        printf("b : ");
        scanf("%lf", &b);
        printf("c : ");
        scanf("%lf", &c);

        if (a == 0) {
            printf("Erreur : a doit etre different de zero.\n");
        } else {
            delta = b * b - 4 * a * c;

            if (delta > 0) {
                x1 = (-b - sqrt(delta)) / (2 * a);
                x2 = (-b + sqrt(delta)) / (2 * a);
                printf("Deux solutions reelles : x1 = %.2f, x2 = %.2f\n", x1, x2);
            } else if (delta == 0) {
                x1 = -b / (2 * a);
                printf("Une solution reelle : x = %.2f\n", x1);
            } else {
                printf("Aucune solution reelle.\n");
            }
        }

        do {
            printf("Voulez-vous continuer ? o/n ");
            scanf(" %c", &reponse);
        } while (reponse != 'o' && reponse != 'n');
    } while (reponse == 'o');
}

void exercice5(void) {
    int annee;

    printf("Entrez une annee : ");
    scanf("%d", &annee);

    if ((annee % 400 == 0) || (annee % 4 == 0 && annee % 100 != 0))
        printf("%d est une annee bissextile.\n", annee);
    else
        printf("%d n'est pas une annee bissextile.\n", annee);
}

void exercice6(void) {
    int hauteur, ligne, espace, symbole;
    char caractere;

    printf("Caracteres de la pyramide : ");
    scanf(" %c", &caractere);
    printf("Hauteur de la pyramide : ");
    scanf("%d", &hauteur);

    if (hauteur <= 0) {
        printf("Erreur : la hauteur doit etre strictement positive.\n");
        return;
    }

    for (ligne = 1; ligne <= hauteur; ligne++) {
        for (espace = 1; espace <= hauteur - ligne; espace++)
            printf(" ");
        for (symbole = 1; symbole <= 2 * ligne - 1; symbole++)
            printf("%c", caractere);
        printf("\n");
    }
}

int main(void) {
    int choix;

    do {
        printf("\n1 - Exercice 1 : Surpoids\n");
        printf("2 - Exercice 2 : Pair ou impair\n");
        printf("3 - Exercice 3 : Conversions\n");        printf("4 - Exercice 4 : Equation du second degre\n");
        printf("5 - Exercice 5 : Annee bissextile\n");
        printf("6 - Exercice 6 : Pyramide\n");        printf("0 - Quitter\nChoix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                exercice1();
                break;
            case 2:
                exercice2();
                break;
            case 3:
                exercice3();
                break;
            case 4:
                exercice4();
                break;
            case 5:
                exercice5();
                break;
            case 6:
                exercice6();
                break;
            case 0:
                break;
            default:
                printf("Choix invalide.\n");
        }
    } while (choix != 0);

    return 0;
}
