#include <stdio.h>
#include <math.h>

int main(){
    int opzione1 = 0;
    int opzione2 = 0;
    float numero1 = 0.0;
    float numero2 = 0.0;
    float totale = 0.0;
    printf("Benvenuto nella calcolatrice, scegli un'opzione:\n");
    printf("1) Somma\n");
    printf("2) Sottrazione\n");
    printf("3) Moltiplicazione\n");
    printf("4) Divisione\n");
    printf("5) Radice quadrata/Potenza\n");
    printf("Scegli un'opzione:");
    scanf("%d", &opzione1);
    switch(opzione1){
        case 1:
            printf("inserisci il primo numero:");
            scanf("%f", &numero1);
            printf("inserisci il secondo numero:");
            scanf("%f", &numero2);
            totale = numero1 + numero2;
            printf("la somma dei due numeri è %.2f\n", totale);
            break;
        case 2:
            printf("inserisci il primo numero:");
            scanf("%f", &numero1);
            printf("inserisci il secondo numero:");
            scanf("%f", &numero2);
            totale = numero1 - numero2;
            printf("la sottrazione dei due numeri è %.2f\n", totale);
            break;
        case 3:
            printf("inserisci il primo numero:");
            scanf("%f", &numero1);
            printf("inserisci il secondo numero:");
            scanf("%f", &numero2);
            totale = numero1 * numero2;
            printf("il prodotto tra i 2 numeri è %f", totale);
            break;
        case 4:
            printf("inserisci il primo numero:");
            scanf("%f", &numero1);
            printf("inserisci il secondo numero:");
            scanf("%f", &numero2);
            totale = numero1 / numero2;
            printf("la divisione tra i 2 numeri è %.2f", totale);
            break;
        case 5:
            printf("Scegli tra le opzioni:\n");
            printf("1) Radice quadrata\n");
            printf("2) Potenza\n");
            printf("Scegli un'opzione:");
            scanf("%d", &opzione2);
            switch(opzione2){
                case 1:
                    printf("Inserisci il radicando:");
                    scanf("%f", &numero1);
                    totale = sqrt(numero1);
                    printf("La radice quadrata del numero %.2f è %.2f", numero1, totale);
                    break;
                case 2:
                    printf("inserisci la base:");
                    scanf("%f", &numero1);
                    printf("inserisci l'esponente:");
                    scanf("%f", &numero2);
                    totale = pow(numero1, numero2);
                    printf("la potenza di %.2f è %.2f", numero1, totale);
                    break;
            }
        break;
        default:
            printf("Scelta non valida...");  
            break;
    } 
    return 0;
}