#include <math.h>

int titleToNumber(char* columnTitle) {
    int res = 0;
    int length = 0;

    while(columnTitle[length] != NULL){
        length++;
    }

    res += columnTitle[length-1] - 'A' + 1;

    if(length == 1) return res;

    for(int i = 0; i < length-1; i++){
        res += (long long)(columnTitle[i] - 'A' + 1) * pow(26, length - 1 - i);
    }

    return res;
}
