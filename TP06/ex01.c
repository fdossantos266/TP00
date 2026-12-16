#include <stdio.h>  

int ft_get_average(int tab[], int size){
     if (size <= 0){
        return (0);
    }
    int i = 0;
    int somme = 0;

    while(i < size){
        somme += tab[i];
        i += 1;
    }
    somme = somme/i;
    return somme;
}

