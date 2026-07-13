#include <iostream>
#include <unordered_map>
using namespace std;
int main(){
	int arr[]={1,-1,5,-2,3};
	int n=5,k=3;
	unordered_map<int,int>mp;
	int sum=0;
	int maxlen=0;
	int start=-1,end=-1;
	for(int i=0;i<n;i++){
		sum+=arr[i];
		if(sum==k){
			maxlen=i+1;
			start=0;
			end=i;
		}
		if(mp.find(sum-k)!=mp.end()){
			int len=i-mp[sum-k];
			if(len>maxlen){
				maxlen=len;
				start=mp[sum-k]+1;
				end=i;
			}
		}
			if(mp.find(sum)==mp.end()){
		mp[sum]=i;
	}
}
cout<<"Longest Subarry:";
for(int i=start;i<end;i++){
	cout<<arr[i]<<"";
}
cout<<"\nlength="<<maxlen;
return 0;
	}
