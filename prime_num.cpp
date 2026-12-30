#include<bits/stdc++.h>
using namespace std ;

int main() {
	int n ,sum;
	bool isprime = true ;
	cin >> n ;
	for (int i=2 ;i <= (n/2) ; i++ ) {
		
      if ( n % i == 0){
      	
      isprime = false ;
      break ;
	  }	
	}
	if(isprime) cout << "p";
	else cout << "not a p" ;
}