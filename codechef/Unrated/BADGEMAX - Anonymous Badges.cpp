#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int T;
	cin>>T;
	
	while(T--){
	    int N;
	    cin>>N;
	    
	    int a[105],freq[105] = {0};
	    for(int i =0;i<N;i++){
	        cin>>a[i];
	        freq[a[i]]++;
	    }
	    
	    int ans = 0,single = 0;
	    for(int i =1; i<=N;i++){
	        if(freq[i]>=2){
	            ans += freq[i];
	        }
	        else if(freq[i]==1){
	            single++;
	        }
	    }
	    ans +=min(2,single);
	    
	    cout<<ans<<endl;
	}

}
