void ft_array_sort_asc(int tab[], int size){
    int i = 0;
   while (i < size - 1)
	{
		int min = i;
		int j = i + 1;
		while (j < size)
		{
			if (tab[j] < tab[min])
				min = j;            
			j++;                    
		}
        int tmp = tab[i];
        tab[i] = tab[min];
        tab[min] = tmp;
        i++; 
    }
}