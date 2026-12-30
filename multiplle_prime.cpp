#include<bits/stdc++.h>
using namespace std ;

int main() {
	int t ;
	cin >> t;
	while (t--) {
		int start , end ;
		cin >> start >> end ;
		
		for (int num = start+1; num < end ; num++){
			
			bool isprime = true ;
			for (int i =2 ; i <= (num/2);i++){
				if (num %i == 0){
					isprime = false;
					break ;
				}
			}
			if (isprime)cout << num << " ";	
		}
		cout << endl ;
	}
	
}