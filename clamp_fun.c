/**
Write int clamp(int x, int lo, int hi) that returns x if it is between lo and hi, lo if x is smaller than that, and hi if it is bigger. Games use this to keep values like HP inside a range.
**/

#include <stdio.h>

int clamp(int x, int lo, int hi) {
    if (x < lo){
        return lo;
    } else if (x > hi){
        return hi;
    }
    return x;
}

void clamp_tests() {
    printf("x:5,  lo:0, hi:10 returns: %d\n",clamp(5, 0, 10));
    printf("x:-3, lo:0, hi:10 returns: %d\n",clamp(-3, 0, 10));
    printf("x:42, lo:0, hi:10 returns: %d\n",clamp(42, 0, 10));
    printf("x:0,  lo:0, hi:10  returns: %d\n",clamp(0, 0, 10));
    printf("x:10, lo:0, hi:10 returns: %d\n",clamp(10, 0, 10));
}

int main(void){
    clamp_tests();
    return 0;
}
