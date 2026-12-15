#include <unistd.h>

void ft_afficher_argument(char *str){
    int i;

    
    i = 0;
    while (str[i]){
        i++;
    }
    write(1,str, i);
    

}

int ft_compare_deux_chaines(char *s1, char *s2){
    int i;
    i = 0;

    while (s1[i] && s1[i] == s2[i])
        i++;
    return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

void ft_tri_a_bulles(int argc, char **argv){
    int i;
    int j;
    char *tmp;

    i = 1;
    while (i < argc - 1){
        j =1;
        while (j < argc - i){
            if(ft_compare_deux_chaines(argv[j], argv[j + 1]) > 0){
                tmp = argv[j];
                argv[j] = argv[j + 1];
                argv[j + 1] = tmp;
            }
            j++;
        }
        i++;
    }
}

int main(int argc, char **argv){
    int i;
    i=1;

    ft_tri_a_bulles(argc,argv);

    while(i < argc){
        ft_afficher_argument(argv[i]);
        write(1,"\n",1);
        i++;
    }

    return 0;
}