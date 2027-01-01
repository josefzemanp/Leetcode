int isVowel(char letter){
    return letter != '\0' && strchr("aeiouAEIOU", letter) != NULL;
}

char* reverseVowels(char* s) {
    int leftI = 0;
    int rightI = strlen(s) - 1;

    while(leftI < rightI) {
        int leftIsVowel = isVowel(s[leftI]);
        int rightIsVowel = isVowel(s[rightI]);

        if(!leftIsVowel) leftI++;
        if(!rightIsVowel) rightI--;

        if(leftIsVowel && rightIsVowel){
            char tmp = s[leftI];
            s[leftI] = s[rightI];
            s[rightI] = tmp;
            leftI++;
            rightI--;
        }
    }

    return s;
}
