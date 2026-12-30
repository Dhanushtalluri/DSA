#include<bits/stdc++.h>
using namespace std ;

int main() {
	int n ,sum;
	cin >> n ;
	sum = 0 ;
	int i=1 ;
	for ( ;i < n ; i++ ){
		
      if ( n % i == 0){
      	
      	sum += i ;
	  }	
	
	}
	if(sum == n) cout << "p";
	else cout << "np" ;
}