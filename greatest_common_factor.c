/**
Find GCD using Euclid's algorithm.
**/

#include <stdio.h>

int gcd(int a, int b) {
// Why are these ternary operators here? Because the clanker tests have no regard for input order;
// Here, we know to give input a as the largest, and b as the smallest. 
// The tests have mixed inputs, where a is sometimes smaller and b is sometimes smaller. This creates AIDS for a simple quiz.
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


