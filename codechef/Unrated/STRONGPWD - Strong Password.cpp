#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int T;
	cin>>T;
	
	while(T--){
	    int N;
	    string S;
	    cin>>N>>S;
	    
	    int ans = 0;
	    int count = 1;
	    
	    for(int i =1;i<N;i++){
	        if(S[i] == S[i-1]){
	            count++;
	        }
	        else{
	            ans += count/3;
	            count = 1;
	        }
	    }
	    ans += count/3;
	    
	    cout<<ans<<endl;
	}

}
