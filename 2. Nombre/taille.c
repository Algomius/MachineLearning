#include "stdio.h"

int main() {
    short s;
    int i;
    long long l;
    float f = 3.14159;
    s = f;
    double d;
    printf("Taille d'un short %ld\n", sizeof(s));
    printf("Taille d'un int %ld\n", sizeof(i));
    printf("Taille d'un long long %ld\n", sizeof(l));
    printf("Taille d'un float %ld\n", sizeof(f));
    printf("Taille d'un double %ld\n", sizeof(d));
    printf("Valeur de mon short %d\n", s);
    printf("Valeur de mon float %f\n", f);
}