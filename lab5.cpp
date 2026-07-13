#include<iostream>
using namespace std;
int main(){
	int arr[]= {1,2,4,6,8,10};
	int n = 6;
	int target = 10;
	int left=0, right=n-1;
	bool found = false;
	while(left<right){
		int current_sum = arr[left]+arr[right];
		if(current_sum==target){
			cout<<"indices:"<<left<<" "<<right<<endl;
			cout<<"values:"<<arr[left]<<" "<<arr[right]<<endl;
			found=true;
			left++;
			right--;
		}
		else if(current_sum<target){
			left++;
		}
		else{
			right--;
		}
	}
	if(!found){
		cout<<"no pair found"<<endl;
	}
	return 0;
}

