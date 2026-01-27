#include<bits/stdc++.h>
using namespace std;
int linearsearch(int arr[], int size, int target){
for(int i=0; i<size;i++){
if(arr[i]==target){
    return  i;
}

}
return -1;
}
int main(){
    int n; 
    cout<<"number of array";
    cin>> n;
    int arr[n];
    cout<<"Enter the element of array";
    for(int i=0;i<n;i++){
        cin>>arr[i];

    }
    int size =n;
    int target ;
    cout<<"enter the targeted number"<< endl;
    cin>>target;
    int result = linearsearch(arr,size,target);
    if(result != -1){
        cout<< "the number is found at index "<< result + 1<<endl;
    }
    else {
        cout<<"the number is not found ";
    }

}