#include<bits/stdc++.h>
using namespace std;
void merg(vector<int>&arr, int st, int mid, int en){
vector<int>temp;
int i =st, j= mid+1;
    while(i<=mid && j<=en ){
        if(arr[i]<arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }
    }
while( i <=mid  ){

            temp.push_back(arr[i]);
            i++;
        }

while( j<=en ){

            temp.push_back(arr[i]);
            i++;
        }

for ( int inx =0; inx<temp.size();inx++){
    arr[inx+st] = temp[inx];
}


}
void mergesort(vector<int>&arr, int st,int en){
if(st<en){
int mid = st + (en-st)/2;
  mergesort(arr,st,mid);
 mergesort(arr,mid+1,en);
 merg(arr,st,mid,en);
}



}
int main(){
    vector<int> arr={13,5,7,12, 9};
    mergesort(arr,0,arr.size()-1);
    for(int val: arr){
        cout<< val<< " ";
    }
    cout<<endl;

    return 0;

}
