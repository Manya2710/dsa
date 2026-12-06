// #include <bits/stdc++.h>
// using namespace std;

// vector<int>  func(string& s, int size, int mod = 1e9+7, int p=31){
//     int n = s.length();
//     vector<int> powers(n+1, 1);
//     powers[0]=1;
//     for(int i=1; i<=n; i++){
//         powers[i]=(1LL*powers[i-1]*p)%mod;
//     }
    
//     vector<int> hash_values(n-size+1);
//     int hash=0;
//     for(int i=0; i<size; i++){
//         hash=(hash*p + (s[i]-'a'+1))%mod;
//     }
//     hash_values[0]=hash;

//     for(int i=1; i<=(n-size); i++){
//         hash = (1LL*hash-1LL*(s[i]-'a'+1)*powers[size-1])%mod;

//         if(hash<0) hash+=mod;
//         hash = (1LL*hash*p + (s[i+size-1]-'a'+1))%mod;
//         hash_values[i]=hash;
//     }

//     return hash_values;
// }  

// int main(){
//     string s = "a";
//     string t = "aba";
//     if(func(t, ))


// }