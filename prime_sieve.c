#include<stdio.h>

int sieve(int n){
    int l = 1000;
    int prime_index=2;
    int prime_array[l*l];
    int comparison=1;

    for(int i=0; i<=l;i++){
        if (i == 0 || i == 1){
            continue;
        } else {
            prime_array[i] = 1;
        }
    }

    int store_last = 0;
    for (int current_prime=2; current_prime <= l; current_prime++) {
        for (int j=2; j<=l; j++){
            int index = current_prime * j;
            prime_array[index] = 0;
        }
    }
    char printout = prime_array[n] == 1 ?'T': 'F';
    printf("Number: %d Prime: %c\n", n, printout);
    return 0;
}

int main(void){
    const int prime_printout = 100;
    for (int i=0; i <=prime_printout; i++){
        sieve(i);
    }
    return 0;
}
