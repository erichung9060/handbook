// Smallest Prime Factor (SPF) Sieve

vector<int> spf(N + 1);

for(int i = 2; i <= N; i ++) {
    if(!spf[i]){
        spf[i] = i;
        for(int j = i * i; j <= N; j += i) {
            if(!spf[j]) spf[j] = i;
        }
    }
}

vector<int> res;
while(x > 1){
    int p = spf[x];
    res.push_back(p);
    while(x % p == 0) x /= p;
}