int ft_array_cmp(int tab1[], int size1, int tab2[], int size2){
    if(size1 != size2){
        return 0;
    }
    int i = 0;
    while(i < size1){
        if (tab1[i] != tab2[i]){
            i += 1;
            return 0;
        }
    }
    return 1;
}