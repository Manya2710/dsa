#include<bits/stdc++.h>
using namespace std;

vector<int>  func(string& s, int size, int mod = 1e9+7, int p=31){
    int n = s.length();
    vector<int> powers(n+1, 1);
    powers[0]=1;
    for(int i=1; i<=n; i++){
        powers[i]=(1LL*powers[i-1]*p)%mod;
    }
    
    vector<int> hash_values(n-size+1);
    int hash=0;
    for(int i=0; i<size; i++){
        hash=(hash*p + (s[i]-'a'+1))%mod;
    }
    hash_values[0]=hash;

    for(int i=1; i<=(n-size); i++){
        hash = (1LL*hash-1LL*(s[i]-'a'+1)*powers[size-1])%mod;

        if(hash<0) hash+=mod;
        hash = (1LL*hash*p + (s[i+size-1]-'a'+1))%mod;
        hash_values[i]=hash;
    }

    return hash_values;
}    

int main(){
    string s = "abcabcabc";
    vector<int> v = func(s, 3);
    for(int i:v){
        cout<<i<<" ";
    }
    cout<<endl;
    

}

// #include <bits/stdc++.h>
// using namespace std;

// vector<int> rolling_hash(string s, int window_size, int base = 26, int mod = 1000000007)
// {
//     int n = s.length();
//     vector<int> power(n + 1, 1);
//     vector<int> hash_values(n - window_size + 1);

//     // Precompute the powers of the base modulo the mod
//     for (int i = 1; i <= n; i++) {
//         power[i] = (power[i - 1] * base) % mod;
//     }

//     // Compute the hash value of the first window
//     int current_hash = 0;
//     for (int i = 0; i < window_size; i++) {
//         current_hash = (current_hash * base + s[i]) % mod;
//     }
//     hash_values[0] = current_hash;

//     // Compute the hash values of the rest of the substrings
//     for (int i = 1; i <= n - window_size; i++) {
//         // Remove the contribution of the first character in
//         // the window
//         current_hash = (current_hash
//                         - power[window_size - 1] * s[i - 1])
//                        % mod;

//         // Shift the window by one character and add the new
//         // character to the hash
//         current_hash
//             = (current_hash * base + s[i + window_size - 1])
//               % mod;

//         hash_values[i] = current_hash;
//     }
//     return hash_values;
// }

// // Driver code
// int main()
// {

//     // Input string
//     string s = "abcabcabc";

//     // Window size
//     int window_size = 3;

//     // Calculate rolling hash values
//     vector<int> hash_values = rolling_hash(s, window_size);

//     // Print the hash values
//     for (auto& val : hash_values) {
//         cout << val << " ";
//     }
//     cout << endl;

//     return 0;
// }

// // this code is contributed by Prajwal kandekar