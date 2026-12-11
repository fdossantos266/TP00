#include <unistd.h>

void ft_triangle(int number){
    for(int i = 1; i <= number; i++){
        int etoile = 0;
        while(etoile < i){
            write(1, "*", 1);
            etoile += 1;
        }
        write(1, "\n", 1);
    }
}

