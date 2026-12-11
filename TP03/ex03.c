#include <unistd.h>

void ft_triangle(int number){
    for(int i = 1; i <= number; i++){
        int n = 1;
        while(n <= i){
            char c = n + '0';
            write(1, &c, 1);
            n += 1;
        }
        write(1, "\n", 1);
    }
}

