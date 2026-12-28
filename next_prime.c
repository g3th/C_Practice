/**
 * Program to find the next prime number to the one given as a function parameter.
 * Do not use this program to determine overly-large values.
 **/

#include <stdio.h>

int is_prime(int n) {
    if (n == 0 || n == 1 || n < 0){
        return 0;
    }
    for (int i=2; i * i <= n; i++) {
        if (n % i == 0){
            return 0;
        }
    }
    return 1;
}

int next_prime(int n) {
    if (n == 1 || n < 0){
        return 2;
    }
    for (int i = n+1; i <= n*10; i++) {
        for(int j=1; j <= n; j++){
            if (is_prime(i) == 1){
                return i;
            }
        }
    }
    return 0;
}

int main(void){
    printf("Next Prime: %d", next_prime(1000000));
    return 0;
}
