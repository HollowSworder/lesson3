#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv) {
    unsigned int code = atoi(argv[1]);
    printf("code = %d\n", code);

    unsigned int result = 0;

    if (code < 0x80) { // 1 байт
        result = code;
    } else if ((code & 0xE0) == 0xC0) { // 2 байта
        unsigned int b1 = (code >> 8) & 0x1F;
        unsigned int b2 = code & 0x3F;
        result = (b1 << 6) + b2;
    } else if ((code & 0xF0) == 0xE0) { // 3 байта
        unsigned int b1 = (code >> 16) & 0x0F;
        unsigned int b2 = (code >> 8) & 0x3F;
        unsigned int b3 = code & 0x3F;
        result = (b1 << 12) + (b2 << 6) + b3;
    } else if ((code & 0xF8) == 0xF0) { // 4 байта
        unsigned int b1 = (code >> 24) & 0x07;
        unsigned int b2 = (code >> 16) & 0x3F;
        unsigned int b3 = (code >> 8) & 0x3F;
        unsigned int b4 = code & 0x3F;
        result = (b1 << 18) + (b2 << 12) + (b3 << 6) + b4;
    }

    printf("%d\n", result);
    return 0;
}
