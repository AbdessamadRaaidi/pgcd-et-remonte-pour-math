#include <stdio.h>

int main() {
    int a, b;
    printf("Entrez a et b : ");
    scanf("%d %d", &a, &b);

    int A = a, B = b;
    int q, r;

    printf("\n========= DESCENTE D'EUCLIDE =========\n");

    int etape = 1;
    while (B != 0) {
        q = A / B;
        r = A % B;
        printf("Etape %d : %d = %d * %d + %d\n", etape, A, q, B, r);
        A = B;
        B = r;
        etape++;
    }

    printf("\nPGCD(%d, %d) = %d\n", a, b, A);

    printf("\n========= REMONTEE D'EUCLIDE =========\n");

    int r_prec = a, r_courant = b;
    int x_prec = 1, x_courant = 0;
    int y_prec = 0, y_courant = 1;

    etape = 1;
    while (r_courant != 0) {
        q = r_prec / r_courant;
        r = r_prec % r_courant;

        int x_suivant = x_prec - q * x_courant;
        int y_suivant = y_prec - q * y_courant;

        printf("Etape %d : r = %d - %d * %d --> x = %d, y = %d\n",
               etape, r_prec, q, r_courant, x_suivant, y_suivant);

        r_prec = r_courant;
        r_courant = r;
        x_prec = x_courant;
        x_courant = x_suivant;
        y_prec = y_courant;
        y_courant = y_suivant;
        etape++;
    }

    printf("\n========= RESULTAT FINAL =========\n");
    printf("Relation de Bezout : %d * (%d) + %d * (%d) = %d\n",
           a, x_prec, b, y_prec, A);
    printf("=> x = %d, y = %d, PGCD = %d\n", x_prec, y_prec, A);
    printf("=========================================\n");

    return 0;
}
