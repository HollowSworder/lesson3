#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv) {    
    unsigned int number = atoi(argv[1]);
    
    for (int i = 31; i >= 0; i--) {
        printf("%d", (number >> i) & 1);
    }
    printf("\n");

}