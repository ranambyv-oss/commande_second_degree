/* algorithme
DEBUT
   LIRE a, b, c (depuis arguments)
   CALCULER delta = b*b - 4*a*c
   
   SI delta > 0 ALORS
      x1 = (-b + racine(delta)) / 2a
      x2 = (-b - racine(delta)) / 2a
      AFFICHER "2 solutions reelles: x1, x2"
   SINON SI delta = 0 ALORS
      x0 = -b / 2a
      AFFICHER "1 solution reelle (double): x0"
   SINON
      AFFICHER "Pas de solution reelle (delta < 0)"
      partieReelle = -b / (2*a)
      partieImagin = racine(-delta) / (2*a)
      AFFICHER "Solutions complexes:"
      AFFICHER "x1 = partieReelle + partieImagin * i"
      AFFICHER "x2 = partieReelle - partieImagin * i"
   FIN SI
FIN
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(int argc, char *argv[]) {
    if (argc != 4) {
        printf("Usage: %s a b c\n", argv[0]);
        printf("Equation: ax2 + bx + c = 0\n");
        return 1;
    }

    double a = atof(argv[1]);
    double b = atof(argv[2]);
    double c = atof(argv[3]);

    if (a == 0) {
        printf("Erreur: a ne peut pas etre 0!\n");
        return 1;
    }

    printf("Equation du second degre \n");
    printf("%.2fx2 + %.2fx + %.2f = 0\n", a, b, c);
  
    double delta = b*b - 4*a*c;
    printf("Delta = %.2f\n\n", delta);

    if (delta > 0) {
        double x1 = (-b + sqrt(delta)) / (2*a);
        double x2 = (-b - sqrt(delta)) / (2*a);
        printf("2 solutions reelles:\n");
        printf("x1 = %.4f\n", x1);
        printf("x2 = %.4f\n", x2);
    } else if (delta == 0) {
        double x0 = -b / (2*a);
        printf("1 solution reelle (double):\n");
        printf("x0 = %.4f\n", x0);
    } else {
        double partieReelle = -b / (2*a);
        double partieImagin = sqrt(-delta) / (2*a);
        printf("Pas de solution reelle (delta < 0)\n");
        printf("Solutions complexes:\n");
        printf("x1 = %.4f + %.4fi\n", partieReelle, partieImagin);
        printf("x2 = %.4f - %.4fi\n", partieReelle, partieImagin);
    }

    return 0;
}

