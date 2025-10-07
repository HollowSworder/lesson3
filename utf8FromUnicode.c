#include <stdio.h>
#include <stdlib.h>

int main (int argc, char** argv){
    unsigned int code_point = atoi(argv[1]);
    printf("code_point = %d\n", code_point);
    unsigned int result = 0;
    if (code_point < 0x80) { //(из диапозона)
        result = code_point;
    } else if (code_point < 0x800) {
        result = 0x0000C080; //преобразовали из шаблона кодирования
        result += (code_point & 0x3F); //0011 1111          
        result += ((code_point >> 6) & 0x1F) << 8; //0001 1111 
    } else if (code_point < 0x10000) {
        result = 0x00E08080; 
        result += (code_point & 0x3F);             
        result += ((code_point >> 6) & 0x3F) << 8;  
        result += ((code_point >> 12) & 0x0F) << 16; 
    } else if (code_point < 0x200000) {
        result = 0xF0808080; 
        result += (code_point & 0x3F);         
        result += ((code_point >> 6) & 0x3F) << 8;  
        result += ((code_point >> 12) & 0x3F) << 16; 
        result += ((code_point >> 18) & 0x07) << 24; 
    }   
    printf ("%d\n", result);
    return 0;
}
