#include <stdio.h>

void ft_print_even_odd(int start, int end){
    int i;
	
	//le cas ou puisse pas aller de start à end on n'affiche rien
	if(start > end){
		return;
	}

	i = start;
	if(i % 2 != 0){
		i = i + 1;
	}
	if(i <= end ){
		printf("even : ");
		while(i <= end){
			printf("%d", i);
			i = i + 2;
		}
		printf("\n");
	}

	i = start;
	if(i % 2 == 0){
		i = i + 1;
	}
	if (i <= end){
		printf("odd : ");
		while(i <= end){
			printf("%d", i);
			i = i + 2;
		}
		printf("\n");
	}

}

