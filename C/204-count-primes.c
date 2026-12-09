int countPrimes(int n) {
    if(n == 0) return 0;
    
    bool* isPrime = (bool*)malloc((n + 1) * sizeof(*isPrime));

    if(isPrime == NULL) return -1;

    int count = 0;

    isPrime[0] = 0;
    isPrime[1] = 0;

    for(int i = 2; i < n; i++){
        isPrime[i] = 1;
    }

    for(long long p = 2; p * p < n; p++){
        if(isPrime[p]){
            for(long long exp = p * p; exp <= n; exp += p){
                isPrime[exp] = 0;
            }
        }
    }

    for(int i = 0; i < n; i++) if(isPrime[i]) count++;

    free(isPrime);

    return count;
}
