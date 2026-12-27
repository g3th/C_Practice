#include <stdio.h>

/**
	Draw a hollow box, with custom width and height.
**/
void print_box(int w, int h) {
    for (int j=0;j<h;j++){
        for (int i=0;i<w;i++) {
            if(j == h-1 || j == 0){
                printf("#");
            } else {
                if (i == 0 || i == w-1){
                    printf("#");
                } else {
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
}

int main(void){
    int size[2];
    printf("Pick box width and height (w * h): ");
    scanf("%d %d", &size[0], &size[1]);
    print_box(size[0], size[1]);
    return 0;
}
