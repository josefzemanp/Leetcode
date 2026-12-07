#include <ctype.h>

int lengthOfLastWord(char* s) {
    int i = strlen(s) - 1;
    int res = 0;
    
    while(i >= 0 && isspace(s[i])) i--;

    while(i >= 0 && !isspace(s[i])){
        res++;
        i--;
    }

    return res;
}
