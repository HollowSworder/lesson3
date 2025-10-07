#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    unsigned long utf16 = atol(argv[1]);
    unsigned int result = 0;
    
    unsigned int high = (utf16 >> 16) & 0xFFFF;
    unsigned int low = utf16 & 0xFFFF;
    
    if (high >= 0xD800 && high <= 0xDBFF && low >= 0xDC00 && low <= 0xDFFF) {
        result = 0x10000 + ((high - 0xD800) << 10) + (low - 0xDC00);
    } else {
        result = high;
    }
    
    printf("%d\n", result);
    return 0;
}