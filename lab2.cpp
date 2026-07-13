# include <iostream>
using namespace std ;
int main(){
	int hashTable [10];
	for(int i=0;i<10;i++)
	
	hashTable [i]=-1;
	int arr[4]={25,35,15,42};
	for (int i=0;i<4;i++){
	int index=arr[i]%10;
	while (hashTable[index]!=-1){
	     index=(index+1)%10;
		
	}
	hashTable[index]=arr[i];
}
cout<<"Hash Table after insertion:\n";
for (int i=0;i<10;i++){
	cout<<i<<"-->";
     if(hashTable[i]==-1)
        cout<<"Empty";
     else
	    cout<<hashTable[i];  
		cout<<endl;
	}
	return 0;
	
}

	
	
	
	

