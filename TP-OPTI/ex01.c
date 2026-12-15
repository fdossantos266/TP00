#include <stdio.h>

int ft_super_power(int number, int power){
    int resultat = 1;

    if (power < 0){
        return 0;
    }
    while (power > 0){
        if (power % 2 == 1){
            resultat = resultat * number;
        }
        power = power /2;
        if (power > 0){
            number = number * number;
        }
    }
    return (resultat);

}

// int main(){
//     printf("%d",ft_super_power(0,0));
//     return 0;
// }