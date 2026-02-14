// Smallest Prime Factor (SPF) Sieve
#define MAXA 10000005

int spf[MAXA] = {0};

void getSPF(){
    spf[1] = 1;

    for(int i = 2; i < MAXA; i++){
        if(spf[i] == 0){
            spf[i] = i;

            if((long long)i * i >= MAXA) continue;
            for(int j = i * i; j < MAXA; j += i){
                if(spf[j] == 0) spf[j] = i;
            }
        }
    }
}