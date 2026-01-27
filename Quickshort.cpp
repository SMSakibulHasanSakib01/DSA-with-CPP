#include<bits/stdc++.h>
#include<vector>
using namespace std;
int partition(vector<int>&arr,int str,int end){
    int in = str-1; int pivot = arr[end];
    for(int j=str;j<end;j++){
        if(arr[j]<=pivot){
            in++;
            swap(arr[j],arr[in]);
        }
    }
    in++;
    swap(arr[end],arr[in]);
return in;
}
int quickshort(vector<int>&arr,int str,int end){
    if(str<end){
int pivinx=partition(arr,str,end);
quickshort(arr,str,pivinx-1);
quickshort(arr,pivinx+1,end);

    }
}
int main(){
    vector<int>arr={11,2,3,4,57,78,34,25};
    quickshort(arr,0,arr.size()-1);
    for(int val: arr){
        cout<<val<<" ";
    }
    cout<<endl;


}