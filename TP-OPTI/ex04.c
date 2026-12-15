int ft_super_fibonacci(int index){
    int a;
    int b;
    int tmp;

    if (index < 0){
        return (-1);
    }
    a = 0;
    b = 1;
    while (index > 0){
        tmp = a + b;
        a = b;
        b = tmp;
        index--;
    }
    return (a);
}