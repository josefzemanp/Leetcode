void reverseString(char* s, int sSize) {
    char* rev = (char*)malloc(sSize * sizeof(*rev));

    for(int i = 0; i < sSize; i++){
        rev[i] = s[sSize - 1 - i]; 
    }
    
    memmove(s, rev, sSize);
}
