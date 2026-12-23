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
	    
	    int score = 0;
	    
	    for(int i = 0;i<N;i++){
	        if(S[i] == '1'){
	            if(i > 0 && S[i - 1] == '1'){
	                score += 2;
	            }
	            else{
	                score +=1;
	            }
	        }
	    }
	    cout<<score<<endl;
	}

}
