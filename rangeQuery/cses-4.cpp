#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int32_t main(){
    ll n,q;
    cin>>n>>q;
    vector<ll> arr(n+1,0);
    vector<ll> prefix(n+1, 0);
    for(ll i=1; i<=n; i++){
        cin>>arr[i];
        if(i!=0) prefix[i]=prefix[i-1]^arr[i];
    }

    for(ll i=0; i<q; i++){
        ll u, v;
        cin>>u>>v;
        ll ans=prefix[v]^prefix[u-1];
        cout<<ans<<endl;
    }
}