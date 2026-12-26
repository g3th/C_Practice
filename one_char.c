/**
	Copy the input to the output, but make the first letter of every word a capital. 
	A word starts at the beginning of the input or right after a space or newline. 
	Only change lowercase letters a to z.
**/

#include <stdio.h>


int main(void) {
    int c;
    int store;
    int index = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' '){
            store = putchar(c);
            index = 0;
        } else {
            if (index==0){
                if (c >=0x41 && c <= 0x5A){
                    store = putchar(c);
                } else if (c >=0x61 && c <= 0x7A){
                    store = putchar(c -= 0x20);
                } else {
                    store = putchar(c);
                }
                index++;
            } else {
                store = putchar(c);
                index++;
            }
        }
        if (c == '\n') {
            index = 0;
        }
    }
    printf("%c", store);
    return 0;
}
