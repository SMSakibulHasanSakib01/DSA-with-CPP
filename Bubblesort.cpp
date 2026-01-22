#include<iostream>
using namespace std;
void bubblesort(int arr[],int n){
for(int i=0;i<n;i++){
    for(int j =0;j<n-i-1;j++){
        if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);
        }
    }
}

}
void printall(int arr[],int n){
for(int k=0;k<n;k++){
    cout<<arr[k]<<" ";
}


}
int main (){

    int arr[]={10,6,7,12,13};
    bubblesort( arr, sizeof(arr)/sizeof(int));
    printall(arr,sizeof(arr)/sizeof(int));
    return 0;
}
