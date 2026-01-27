#include<iostream>
using namespace std;
int linearsearch( int arr[], int sz, int target){

    for(int i=0;i<sz; i++){
        if(arr[i]==target){
            return i;

        }
        
    }
    return -1;
   
}
void reversearray(int arr[], int sz){
    int start = 0; int end = sz-1;
    while(start<end){
        swap(arr[start], arr[end]);
        start++;
        end--;
    }


}
int main(){
   int  arr[] = {1,2,9,8};
   int sz=4;
   //int target=30;
   //cout<<linearsearch(arr, sz, target)<<endl;
   reversearray(arr,sz);
   for(int i=0;i<sz;i++){
    cout<<arr[i];
   }
   cout<<endl;
    return 0;

}