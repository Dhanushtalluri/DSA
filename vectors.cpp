#include <bits/stdc++.h>
using namespace std;
 
int main() {
	 // array -> it is fixed size 
	 // vectors in cpp
	 // create a vector of size 0
// 	 vector<int> nums; // => {}
// 	 // create a vector of size n 
// 	 int n = 5;
// 	 vector<int> data(n, -1); // => {-1,-1,-1,-1,-1}

	 vector<int> nums(2, 2); // {2, 2, 1, 3}
	 // adding elements at the end of vector 
	 nums.push_back(1);
	 nums.push_back(3);
	 // remove elements 
	 // nums = {}
	 nums.pop_back(); // removes the last element inside your vector 
	 nums.pop_back();

	 // how to get size of a vector 
	 int n = nums.size(); // it will return how many elements are there in vector
	 // last element of a vector 
	 // {2, 2}
	 //  0  1 
	 cout << nums[nums.size()-1];
	 cout << nums.back(); // it will give last element without removing
	 // first element 
	 cout << nums.front();
	 // sort the elemets of a vector 
	 sort(nums.begin(), nums.end());
	 // reverse the elements of a vector 
	 reverse(nums.begin(), nums.end());

	 // traverse a vector 
	 // index 
	 for(int i = 0; i < nums.size(); i++) cout << nums[i];
	 // for each loop 
	 for(auto a : nums) {
	     cout << a << " ";
	 }
}