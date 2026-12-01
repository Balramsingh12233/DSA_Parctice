#include<bits/stdc++.h>
using namespace std;

int main(){
	ios_base:: sync_with_stdio(false);
	cin.tie(NULL);
	
	
    string s;
	
    getline(cin, s);
   
    
    for(char &c : s){
    	if(c=='[' || c==']' || c==','){
    		c = ' ';
		}

	}
	
	int x;
	vector<int> arr2;
	stringstream ss(s);
	while(ss >> x){
		arr2.push_back(x);
	}
	
	for(int  v : arr2){
		cout<<v <<" ";
	}
    
	
	return 0;  
}
