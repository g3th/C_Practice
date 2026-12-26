/**

Count Lines and chars in C, until input is terminated with CTRL D.
**/

#include <stdio.h>

int main(void) {
    int c;
    int a;
    int lines = 0;
    int chars = 0;

    while ((c=getchar()) != EOF) {
        chars++;
        if (c == '\n'){
            chars--;
            lines++;
        }
    }

    printf("lines %d, chars %d\n", lines, chars);
    return 0;
}
