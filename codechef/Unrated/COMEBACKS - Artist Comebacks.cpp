#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int T;
	cin>>T;
	
	while(T--){
	    int N;
	    cin>>N;
	    
	    set<int> s;
	    int prev = -1,ans = 0;
	    
	    for(int i = 0; i<N;i++){
	        int X;
	        cin>>X;
	        
	        if(i>0 && X!= prev && s.count(X)){
	            ans++;
	        }
	        s.insert(X);
	        prev = X;
	    }
	    cout<<ans<<endl;
	}

}
