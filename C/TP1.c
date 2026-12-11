#include <stdio.h>

/*
 * TP no 1 - BUT2, langage C
 * Les exercices interactifs sont accessibles depuis le menu.
 * Hypotheses usuelles pour l'exercice 2 : char sur 8 bits et int sur 32 bits.
 */

static void exercice1(void)
{
	puts("Exercice 1 - Noms de variable");
	puts("1_chiffre     : incorrect, un identificateur ne peut pas commencer par un chiffre.");
	puts("un-chiffre    : incorrect, le tiret n'est pas autorise dans un identificateur.");
	puts("un_chiffre    : correct.");
	puts("_chiffre      : correct en C, mais les noms commencant par _ sont a eviter.");
	puts("z33           : correct.");
	puts("z_3_3         : correct.");
	puts("a'            : incorrect, l'apostrophe n'est pas autorisee.");
	puts("Ma_VaRiAbLe   : correct (C distingue majuscules et minuscules).");
	puts("_ENV_         : correct en C, mais reserve a l'implementation dans certains contextes.");
}

static void exercice2(void)
{
	puts("Exercice 2 - Choix de type (hypotheses usuelles)");
	puts("a : float          [0.5, 15.5]");
	puts("b : unsigned char  [35, 100]");
	puts("c : char           [-35, 35]");
	puts("d : int            [-130, 130]");
	puts("e : float          [-6456648.23, 98654432.8904]");
	puts("f : int            [-987654, 349879]");
	puts("Note : float convient pour ces plages, mais n'offre pas une precision decimale exacte.");
}

static void exercice3(void)
{
	int i = 15;
	char c = 10;
	unsigned char UC = 'A';
	float F = 10.0f;
	int expression1 = 2 * UC + (i + 10) / c;
	float expression2 = 2 * UC + (i + 10.0) / c;

	puts("Exercice 3 - Evaluations");
	printf("2 * UC + (i + 10) / c : type int, valeur %d\n", expression1);
	printf("2 * UC + (i + 10.0) / c : type float, valeur %.1f\n", expression2);
	UC = 5 * UC;
	printf("UC = 5 * UC : valeur stockee %u (l'expression d'affectation a le type unsigned char)\n",
		   (unsigned int)UC);
	(void)F;
}

static void exercice4(void)
{
	puts("Hello world");
}

static void exercice5(void)
{
	int a = 12;
	int b = 34;
	int temporaire;

	puts("Exercice 5 - Echange");
	printf("Avant : a = %d, b = %d\n", a, b);
	temporaire = a;
	a = b;
	b = temporaire;
	printf("Apres : a = %d, b = %d\n", a, b);
}

static void exercice6(void)
{
	int a = 2, b = 3, c = 4;
	float moyenne = (a + b + c) / 3.0f;
	printf("Exercice 6 - Moyenne de %d, %d et %d : %.2f\n", a, b, c, moyenne);
	b = 3;
	c = 5;
	moyenne = (a + b + c) / 3.0f;
	printf("Moyenne de %d, %d et %d : %.2f\n", a, b, c, moyenne);
	puts("Il faut effectuer une division reelle (par exemple / 3.0f), sinon la division entiere tronque le resultat.");
}

static void exercice7(void)
{
	float celsius;
	float fahrenheit;

	printf("Exercice 7 - Temperature en degres Celsius : ");
	if (scanf("%f", &celsius) != 1) {
		puts("Saisie invalide.");
		return;
	}
	fahrenheit = (9.0f / 5.0f) * celsius + 32.0f;
	printf("%.2f C = %.2f F\n", celsius, fahrenheit);
}

static void exercice8(void)
{
	char caractere;
	char majuscule;
	int valeur;

	printf("Exercice 8 - Tapez un caractere : ");
	if (scanf(" %c", &caractere) != 1) {
		puts("Saisie invalide.");
		return;
	}
	valeur = (unsigned char)caractere;
	printf("Le caractere %c vaut %d en decimal et %x en hexadecimal\n",
		   caractere, valeur, valeur);

	printf("Tapez une lettre majuscule : ");
	if (scanf(" %c", &majuscule) != 1) {
		puts("Saisie invalide.");
		return;
	}
	valeur = (unsigned char)majuscule;
	printf("La lettre majuscule %c vaut %d en decimal et %x en hexadecimal\n",
		   majuscule, valeur, valeur);
	/* L'enonce suppose une majuscule ASCII : l'ecart avec la minuscule est 32. */
	valeur = (unsigned char)majuscule + ('a' - 'A');
	printf("Son equivalent minuscule %c vaut %d en decimal et %x en hexadecimal\n",
		   (char)valeur, valeur, valeur);
}

static void exercice9(void)
{
	unsigned int nombre;
	double prix_ht;
	double total_ht;
	double tva;
	double total_ttc;

	puts("Exercice 9 - Prix d'un ensemble d'articles");
	printf("Nombre d'articles : ");
	if (scanf("%u", &nombre) != 1) {
		puts("Saisie invalide.");
		return;
	}
	printf("Prix HT d'un article : ");
	if (scanf("%lf", &prix_ht) != 1) {
		puts("Saisie invalide.");
		return;
	}
	total_ht = nombre * prix_ht;
	tva = total_ht * 0.196;
	total_ttc = total_ht + tva;
	puts("\n                 Montant");
	printf("Total HT       %12.2f EUR\n", total_ht);
	printf("TVA (19,6%%)    %12.2f EUR\n", tva);
	printf("Total TTC      %12.2f EUR\n", total_ttc);
}

static void exercice10(void)
{
	unsigned char u_char = 128;
	int entier = 256;
	char resultat;

	puts("Exercice 10 - Conversions et depassements");
	printf("unsigned char 128 converti en int : %d\n", (int)u_char);
	resultat = (char)u_char;
	printf("unsigned char 128 converti en char : %d (implementation-dependant)\n", (int)resultat);
	resultat = (char)entier;
	printf("int 256 converti en char : %d (implementation-dependant)\n", (int)resultat);
	printf("int 256 converti en unsigned char : %u\n", (unsigned int)(unsigned char)entier);
	resultat = (char)u_char;
	printf("u_char 128 converti en char : %d (implementation-dependant)\n", (int)resultat);

	entier = 384;
	resultat = (char)entier;
	printf("int 384 converti en char : %d (implementation-dependant)\n", (int)resultat);
	printf("int 384 converti en unsigned char : %u\n", (unsigned int)(unsigned char)entier);
}

int main(void)
{
	int choix;

	puts("TP no 1 - Langage C");
	puts("1. Noms de variable       2. Choix de type       3. Expressions");
	puts("4. Hello world            5. Echange             6. Moyenne");
	puts("7. Temperature             8. Formats             9. Prix TTC");
	puts("10. Overflow / underflow");
	printf("Choisissez un exercice (1-10) : ");
	if (scanf("%d", &choix) != 1) {
		puts("Saisie invalide.");
		return 1;
	}

	switch (choix) {
	case 1: exercice1(); break;
	case 2: exercice2(); break;
	case 3: exercice3(); break;
	case 4: exercice4(); break;
	case 5: exercice5(); break;
	case 6: exercice6(); break;
	case 7: exercice7(); break;
	case 8: exercice8(); break;
	case 9: exercice9(); break;
	case 10: exercice10(); break;
	default: puts("Choix invalide."); return 1;
	}
	return 0;
}
