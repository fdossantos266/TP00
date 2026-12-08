#include <stdio.h>

int n;
int c;
int main(void) {
    c = 0;
    n = 42;
    while(n<=1337){
        if(n%2==0){
            printf("%d \n",n);
            c = c+1;
        }
        n = n+1;
        
    }
    printf("%d", c);
}