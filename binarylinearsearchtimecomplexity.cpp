#include<bits/stdc++.h>
using namespace std;
static int flagB =0;
static int flagL =0;

int linearsearch(int arr[], int size, int target){
for(int i=0; i<size;i++){
    flagL++;
if(arr[i]==target){
    return  i;
    
}

}
return -1;
}
int binary_search(int arr[], int size, int target){
    sort(arr,arr+size);
    int left=0; int right=size-1; 
    
    while(left<=right){
        flagB++;
          int mid = left + (right-left)/2;
        if(arr[mid]==target){
            return mid ;

        }
        else if(arr[mid] < target){
            left=mid+1;
        }
        else {
            right=mid-1;
        }
        
    }
    return -1;
}
int main(){

    cout<<"array size :";
    int n;
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   
    int size =n;
    cout<<"enter the targeted number"<<endl;
    int target;
    cin>>target;
    int result1=  binary_search(arr, size,target);
    if(result1 == -1){
cout<<"the number is not found "<< endl;
    }
    else {
        cout<<"the number is found  at index "<< result1  <<endl;
    }
        cout<<"The time complexity of binary search is :"<<flagB<<endl;

      
   
    int result2=  linearsearch(arr, size,target);
    if(result2 == -1){
cout<<"the number is not found "<< endl;
    }
    else {
        cout<<"the number is found  at index "<< result2  <<endl;
    }
        cout<<"The time complexity of linear search is :"<<flagL;




}