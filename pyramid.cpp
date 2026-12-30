#include <bits/stdc++.h>
using namespace std ;

int main(){
	int n , i,j ;
	
	n=4;
	int m = 2*n-1;
	for (i=0; i < n ; i ++) {
		for (j=0 ;j < m ; j++){
		if (j >= (m/2-i) && j <= (m/2+i))cout << "* " ;
		else cout << "  " ;
	}
	cout << endl;
		
		}
	}