#include<bits/stdc++.h>
using namespace std;

int main(){
	ios_base:: sync_with_stdio(false);
	cin.tie(NULL);
	
	
	long long n;
	long long revenue;
	long long max_revenue = LLONG_MIN;
	long long t_sum = 0;
	
	cin>> n;
	
	for(int i= 0; i<n; i++){
		
		cin>> revenue;
		t_sum = t_sum + revenue;
		if(max_revenue < revenue){
			max_revenue = revenue;
		}
	}

	
	cout<<t_sum<<endl;
	cout<<max_revenue;
	return 0;
	
	
}
