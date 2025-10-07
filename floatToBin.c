#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    float num = atof(argv[1]);
    unsigned int binary;
    

    unsigned char* num_ptr = (unsigned char*)&num;
    unsigned char* bin_ptr = (unsigned char*)&binary;
    
    for (int i = 0; i < sizeof(float); i++) {
        bin_ptr[i] = num_ptr[i];
    }

    for (int i = 31; i >= 0; i--) {
        printf("%d", (binary >> i) & 1);
    }
    printf("\n");
    
    return 0;
}