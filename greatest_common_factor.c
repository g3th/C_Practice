/**
Find GCD using Euclid's algorithm.
**/

#include <stdio.h>

int gcd(int a, int b) {
    int b_num = a < b ?a:b;
    int a_num = b > a ?b:a;
    int remainder = 0;
    while (1){
        if (a_num > b_num && b_num != 0) {
            remainder = a_num % b_num;
            if (remainder == 0) break;
            a_num=b_num;
            b_num=remainder;
        } else {
            a_num = b > a ?b:a;
            return a_num;
        }
    }
    return b_num;
}


int main(void) {
    printf("%d",gcd(0,9));
    return 0;
}


