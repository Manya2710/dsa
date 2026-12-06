#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void build(vector<ll>& arr, vector<ll>& tree, ll l, ll r, ll node){
    if(l==r){
        tree[node]=arr[l];
    }else{
        ll mid=l+(r-l)/2;
        build(arr, tree, l, mid, 2*node);
        build(arr, tree, mid+1, r, 2*node + 1);
        tree[node]=tree[2*node]+tree[2*node + 1];
    }
}

void update(ll node, ll ind, ll val, vector<ll>& tree, vector<ll>& arr, ll l, ll r){
    if(l==r){
        tree[node]=val;
        arr[ind]=val;
    }else{
        ll mid = l+(r-l)/2;
        if(ind<=mid){
            update(2*node, ind, val, tree, arr, l, mid);
        }else{
            update(2*node + 1, ind, val, tree, arr, mid+1, r);
        }
        tree[node]=tree[2*node]+tree[2*node + 1];
    }
}

long long sum(ll l, ll r, ll a, ll b, vector<ll>& arr, vector<ll>& tree, ll node){
    if(l>b || r<a) return 0;
    if(a<=l && b>=r) return tree[node];
    ll mid = l+(r-l)/2;
    ll left = sum(l, mid, a, b, arr, tree, 2*node);
    ll right = sum(mid+1, r, a, b, arr, tree, 2*node + 1);
    return left+right;
}
int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin>>n>>q;
    vector<ll> arr(n);
    for(ll i=0; i<n; i++){
        cin>>arr[i];
    }
    ll maxi=2e5+5;
    vector<ll> tree(4*maxi);
    build(arr, tree, 0, n-1, 1);
    for(ll i=0; i<q; i++){
        ll k,u,v;
        cin>>k>>u>>v;
        if(k==1){
            u--;
            update(1, u, v, tree, arr, 0, n-1);
        }else{
            u--, v--;
            long long ans=sum(0, n-1, u, v, arr, tree, 1);
            cout<<ans<<endl;
        }
    }
return 0;    


}
