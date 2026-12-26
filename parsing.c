/**
Parses double spaces at the beginning or between words.
Input ends at newline.
**/

#include <stdio.h>

int main(void) {
    int c;
    int space_counter = 0;
    int index = 0;
    while((c=getchar()) != EOF){
        if (c == '\n'){
            break;
        }
        if (c == ' '){
            if (index == 0) {
                space_counter = 2;
            }
            space_counter++;
        } else {
            space_counter = 0;
        }
        if (space_counter >= 2){
            continue;
        } else {
            c = putchar(c);
        }
        index++;
    }
    printf("%c", c);

    return 0;
}
