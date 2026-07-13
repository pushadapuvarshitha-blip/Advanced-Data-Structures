# include <iostream>
# include <vector>
using namespace std ;
int main(){
	vector <int> arr ={2,2,5,-1};
	int target =4;
	for (int i=0;i<arr.size();i++){
		for(int j= i+1;j<arr.size();j++){
			if(arr[i]+arr[j]==target){
				cout<<"Indices:("<<i<<","<<j<<")\n";
				cout<<"Values:("<<arr[i]<<","<<arr[j]<<")\n";
			}
		}
	}
	return 0;
}
