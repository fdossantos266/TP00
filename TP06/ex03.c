int ft_get_index(int tab[], int size, int search){
    int i = 0;
    
    while(i < size){
        if(tab[i] = search){
            return i;
        }
        i += 1;
    }
    return -1;
}