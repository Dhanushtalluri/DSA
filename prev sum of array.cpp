#include <bits/stdc++.h>
using namespace std;

int main(){
	
	int n ;
	int sum = 0;
	cin >> n;
	int arr[n] ;
	for (int i = 0 ; i < n ; i++){
		cin >> arr[i];
	}
	int count = 0;
	for (int i = 0 ; i < n ; i++){
		
		int prev = arr[i-1]  ;
		int ds = 0 ;
		while (prev != 0){
			ds += (prev % 10) ;
			prev /= 10;
		}
		if (arr[i] == ds) count++ ;
	}
	cout << count ;	
	
	}
	
	
	