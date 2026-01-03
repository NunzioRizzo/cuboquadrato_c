#include <stdio.h>
#include "potenze.h"

int main(){
    char scelta;
    int valore, ris;
        printf("Che operazione vuoi fare?\n");
        printf("Q) Quadrato\n");
	printf("C) Cubo\n");
        scanf(" %c", &scelta);
        printf("Quale numero vuoi calcolare?\n");
        scanf("%d", &valore);
        switch(scelta){
                case 'q':
                        ris = quadrato(valore);
                        printf("Risultato = %d\n", ris);
                        break;
                case 'c':
                        ris = cubo(valore);
                        printf("Risultato = %d\n", ris);
                        break;
                default:
                        printf("Operazione non riconosciuta\n");
        }
        return 0;
}