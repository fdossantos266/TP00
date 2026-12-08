#include <stdio.h>
void ft_print_number_len(int number){
    int count = 0;
    
    if (number == 0) {
        printf("%d", 1);
        
        
    }else{

    
        if (number <  0){
            number = number * -1;
        }

        
        while (number > 0) {
            number = number/10; 
            count = count +1;
        }

        printf("%d", count);
    }
    

};

