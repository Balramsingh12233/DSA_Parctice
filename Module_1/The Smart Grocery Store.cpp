#include<bits/stdc++.h>
using namespace std;

int main(){
	ios_base:: sync_with_stdio(false);
	cin.tie(NULL);
	
	string s;
	getline(cin, s);
	
	for(auto &c : s){
		if(c=='[' || c==']' || c== ','){
			c = ' ';
		}
	}
	
	long long x;
	long long sum = 0;
	stringstream ss(s);

	while(ss >> x){
		sum = sum+ x;
	}
	cout<<sum;
}
