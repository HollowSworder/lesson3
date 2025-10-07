#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv) {
    if (argc < 3) {
        printf("Usage: ./utf16FromUnicode <prog> <code>\n");
        return 1;
    }

    unsigned int code = atoi(argv[2]);
    unsigned int result = 0;

    if (code <= 0xFFFF) {
        result = code;
    } else {
        unsigned int t = code - 0x10000;
        unsigned int high = 0xD800 + (t >> 10);
        unsigned int low  = 0xDC00 + (t & 0x3FF);
        result = (high << 16) | low;
    }

    printf("%u\n", result);
    return 0;
}
