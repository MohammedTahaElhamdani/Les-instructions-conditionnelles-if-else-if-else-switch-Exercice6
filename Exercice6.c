#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main ()
{
    float a, b, c, delta, x, x1, x2;
    printf("Veuillez entrer la valeur de a :");
    scanf("%f", &a);
    printf("Veuillez entrer la valeur de b :");
    scanf("%f", &b);
    printf("Veuillez entrer la valeur de c :");
    scanf("%f", &c);
    delta = pow(b,2) - (4 * a * c);
    if (delta < 0)
        printf("Pas de solutions reelles \n");
    else if (delta == 0) {
        x = (-b)/(2*a);
        printf("La solution est : %.2f \n",x);
    }
    else 
    {
        x1 = (-b - sqrt(delta)) / (2*a);
        x2 = (-b + sqrt(delta)) / (2*a);
        printf("Les solutions sont : %2.f \n et %2.f \n",x1,x2);
    }
    


    return 0;
}