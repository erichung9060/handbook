vector<int> spf(N + 1);
vector<int> primes;

void sieve() {
    for(int i = 2; i <= N; i ++) {
        if(!spf[i]){
            spf[i] = i;
            primes.push_back(i);
            for(int j = i * i; j <= N; j += i) {
                if(!spf[j]) spf[j] = i;
            }
        }
    }
}

// x <= N
vector<int> factorSmall(int x){
    vector<int> res;
    while(x > 1){
        int p = spf[x];
        res.push_back(p);
        while(x % p == 0) x /= p;
    }
    return res;
}

// x <= N * N
vector<int> factorBig(int x){
    vector<int> res;
    for(auto p: primes){
        if(p * p > x) break;
        if(x % p == 0){
            res.push_back(p);
            while(x % p == 0) x /= p;
        }
    }
    if(x > 1) res.push_back(x);
    return res;
}