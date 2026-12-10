bool isAnagram(char* s, char* t) {
    int counts[26] = {0};

    if(strlen(s) != strlen(t)) return 0;

    for(int i = 0; i < strlen(s); i++) counts[s[i] - 'a']++;

    for(int i = 0; i<strlen(t); i++){
        if(counts[t[i] - 'a'] == 0) return 0;
        counts[t[i] - 'a']--;
    }

    return 1;
}
