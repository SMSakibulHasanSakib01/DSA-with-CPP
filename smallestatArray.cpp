#include<iostream>
using namespace std;
int main(){
    int nums[] = {3,12,19,-5,-56,97};
    
    int smallest = nums[0];
    int largest = nums[0];
    for(int i=1;i<sizeof(nums);i++){
        if(nums[i]<smallest){
        swap(smallest,nums[i]);

        }
      
        
    }
    for(int i=1;i<sizeof(nums);i++){
        if(nums[i]>largest){
        swap(largest,nums[i]);

        }
      
        
    }
    
    cout<<"smallest"<<smallest<<endl; 
    cout<<"largest"<<largest<<endl;

    return 0;
}