/**
Simple max function
**/

#include <stdio.h>

int max3(int a, int b, int c) {
    int store[3] = {a, b, c};
    int temp_store = store[0];
    for (int i=0; i <3; i++) {
        if (store[i] > temp_store) {
            temp_store = store[i];
        }
    }
    return temp_store;
}

int main(void){
    int a = max3(-5, -2, -10);
    printf("%d", a);
    return 0;
}
