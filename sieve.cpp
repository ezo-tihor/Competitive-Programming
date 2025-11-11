ll nax = 200005;
ll spf[200005]; //spf = smallest prime factor
vector<ll> primes;
void sieve() //nloglog(n)
{
    spf[1] = 1;
    
    for (int i=2; i < nax; i++)
    {
        spf[i] = i;
    }
    for (int i = 4; i < nax; i+=2)
    {
        spf[i] = 2;
    }
    for (int i = 3; i*i < nax; i++)
    {
        if (spf[i] == i)
        {
            for (int j = i*i; j < nax; j += i)
            {
                if (spf[j]==j)
                {
                    spf[j] = i;
                }
            }
        }
    }
    for(int i = 2; i < nax; i++ )
    {
        if(spf[i] == i)
        {
            primes.pb(i);
        }
    }
}
vector<ll> factorization(ll x) //log(x)
{
    vector<ll> factors;
    while (x != 1)
    {
        factors.push_back(spf[x]);
        x = x / spf[x];
    }
    return factors;
}