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
	for (int i = 0 ; i < n ; i++){
	   if (arr[i]%2==0) sum = arr[i] + sum  ;
	
}
cout << sum ;
	

}
	