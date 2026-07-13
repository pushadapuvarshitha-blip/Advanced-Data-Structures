# include <iostream>
# include <list>
using namespace std ;
int main(){
    const int size = 10 ;
    list <int> hashTable[size];
    int arr[4] = {25,35,15,42};
	for(int i=0 ; i<4 ; i++){
	
	   int index = arr[i] % size ;
	   hashTable[index].push_back(arr[i]);
   }
	cout<<"Hash Table After Insertion :\n";
	for (int i=0;i<size;i++){
		cout<<i<<"-->";
    for (int x : hashTable[i]){
       	cout <<x<<"-->";
		   cout <<"NULL\n";
	}
		}
		int key = 35 ;
		int index = key % size ;
		bool found = false ;
		for (int x : hashTable[index]){
			if(x==key){
				found=true;
				break;
			}
		}
		if (found)
		   cout<<"\n35Found\n";
		else
		   cout<<"\n35 NOT Found \n";
		   hashTable[index].remove(35);
		   cout<<"\n 35 Deleted \n";  
		   cout<<"\n Hash Table after Deletion :\n";
		   for (int i=0 ; i <size ; i++){
		       cout<<i<<"-->";
		   for (int x : hashTable[i] )
		       cout <<x<<"-->";
		       cout <<"NULL\n";
		    
		}
		return 0 ;
		}
