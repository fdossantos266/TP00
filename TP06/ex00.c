#include <stdio.h>

void ft_print_int_tab(int tab[], int size){
    if (size <= 0){
        return;
    }
    int i = 0;

    while(i < size){
        if (i > 0){
            printf(" ");
        }
        printf("%d", tab[i]);
        i += 1;
    }
    printf("\n");
}

