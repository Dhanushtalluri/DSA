#include <bits/stdc++.h>
using namespace std;

int main() {
	int r,c;
	cin >> r >> c;
	vector<vector<int>> v(r,vector<int>(c));
	for (int i = 0 ; i < r ; i++){
	    for (int j = 0 ; j < c ; j++){
	        cin >> v[i][j];
	    }
	}
	
	sort(v.begin(),v.end()); 
		for (int i = 0 ; i < r ; i++){
	    for (int j = 0 ; j < c ; j++){
	        cout << v[i][j] << " ";
	    }
	    cout << endl ;
	}
	

}

