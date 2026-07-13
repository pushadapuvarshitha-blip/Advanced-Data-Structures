# include <iostream>
using namespace std ;
int main(){
	int height[]={1,8,6,2,5,4,8,3,7};
	int n = sizeof(height)/sizeof(height[0]);
	int left=0,right=n-1;
	int maxArea=0;
	while(left<right){
		int area=min(height[left],height[right])*(right-left);
		maxArea=max(maxArea,area);
		if(height[left]<height[right])
		left++;
		else
		right--;
		
	}
	cout<<"Maximum Area:"<<maxArea;
	return 0 ;
}
