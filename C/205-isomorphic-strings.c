bool isIsomorphic(char* s, char* t) {
    int mapST[128] = {0};
    int mapTS[128] = {0};

    int i = 0;
    while(s[i] != NULL){
        if(mapST[s[i]] == NULL) mapST[s[i]] = t[i];
        if(mapTS[t[i]] == NULL) mapTS[t[i]] = s[i];

        if(mapST[s[i]] != t[i]) return 0;
        if(mapTS[t[i]] != s[i]) return 0;
        i++;
    }

    return 1;
}
