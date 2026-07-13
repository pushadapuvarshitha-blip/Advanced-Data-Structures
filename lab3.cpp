#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std ;
int main (){
	int arr[]={2,7,4,5,2};
	int target = 9;
	int n=5;
	unordered_map<int,vector<int>>mp;
	for(int i=0;i<n;i++){
		int complement = target-arr[i];
		if(mp.find(complement)!=mp.end()){
			for(int dx:mp[complement]){
				cout<<"("<<dx<<","<<i<<")"<<endl;
			}
		}
		mp[arr[i]].push_back(i);
	}
	return 0;
	
}

