#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int> nums(n);
	    for(int i=0; i<n; i++){
	        cin>>nums[i];
	    }
	    stack<int> s;
	    unordered_map<int, int> m;
	   // vector<int> pse(n);
	    for(int i=0; i<n; i++){
	        while(!s.empty() && nums[i]<=s.top()){
	            s.pop();
	        }
	        m[nums[i]]=s.empty()?-1:s.top();
	        s.push(nums[i]);
	    }
	    for(int i=0; i<n; i++){
	        cout<<m[nums[i]]<<" ";
	    }
	    cout<<endl;
	}
    return 0;
}
