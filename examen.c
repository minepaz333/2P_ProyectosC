#include <stdio.h>

int main (void){
    int n=0, cd=0, sd=0, may=0, cp=0, ci=0, p=1, dig=0, inv=0;

    while(1){
        printf("Ingresa un numero entero: ");
        scanf("%d", &n);

        if(n<0)
            break;

        if(n==0)
            printf("No se aceptan ceros, ingresa otro numero.\n");

        if(n>0){
            cd++;
            sd+=n;

            if(n%2 == 0)
                cp++;
            else
                ci++;

            dig=p*n+dig;
            p*=10;

            if(may<n)
                may=n;

            inv=inv*10+n;
        }
    }
    
    printf("Tiene %d cifras que suman %d, con %d pares y %d impares. La cifra más grande es %d, al reves se lee %d y ", cd, sd, cp, ci, may, inv);
    
    if(dig==inv)
        printf("es ganador.\n");
    else
        printf("no es ganador.\n");

    return 0;
}
