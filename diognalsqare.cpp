#include <bits/stdc++.h>
using namespace std ;

int main(){
	int n , i,j ;
	
	n=5;
	for (i=0; i < n ; i ++) {
		for (j=0 ;j < n ; j++){
			
			if(i==0 || i == n-1  || j == 0 || j == n-1 || j == i || j == (n - i -1))cout << "* "  ;
			else cout << "  " ;				
		}
		cout << endl;
		
		
	}
}