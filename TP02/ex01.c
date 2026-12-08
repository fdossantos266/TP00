#include <stdio.h>
#include <unistd.h>

void ft_print(void){
    write(1,"Je suis Optimus Prime, et j’adresse ce message à tous les Autobots survivants qui se réfugient parmi les étoiles : nous sommes ici. Nous vous attendons\n",157);
};

void ft_print_more(int number){
    for (int i = 0; i < number; i++){
        ft_print();
    }
};

