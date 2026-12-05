#include <stdio.h>

size_t width = 10;
size_t height = 10;
char screen[10][10] = {0};

int main(void) {
    for( size_t i = 0; i < height; ++i ) {
        for ( size_t j = 0; j < width; ++j ) {
            if(!screen[i][j]) {printf(".");}
            else {printf("%c", screen[i][j]);}
        }
        printf("\n");
    }
    return 0;
}
