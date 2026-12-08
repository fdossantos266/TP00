
int ft_cumulative(int number){
    int n;
    int somme;

    n = 0;
    somme = 0;

    while(n<=number){
        somme = somme + n;
        n = n+1;
    }
    return somme;
};

