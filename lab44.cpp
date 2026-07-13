#include <iostream>
using namespace std ;
int main (){
	int arr[]={1,2,3,1,1,1,1};
	int n = sizeof(arr)/sizeof(arr[0]);
	int k=6;
	int left= 0,sum=0;
	int maxlen=0;
	int start = -1 , end =-1;
	for (int right=0;right<n;right++){
	sum+=arr[right];
	while(sum>k){
		sum-=arr[left];
		left++;
	}
	if(sum==k){
		int len=right-left+1;
		if(len>maxlen){
			maxlen=len;
			start=left;
			end=right;
		}
	}
	
	
}
cout<<"Length="<<maxlen<<endl;
cout<<"Indices="<<start<<"to"<<end<<endl;
return 0;
}
