#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<pair<int ,int>> pq;

void enqueue(int value,int priority){
    pq.push_back({priority,value});
    cout<<"added "<< value<<" with priority "<<priority<<endl;
}
void dequeue(){
    if(pq.empty()){
        cout<<"Queue is empty"<<endl;
        return;
    }
    sort(pq.begin(),pq.end());
    cout<<"Remove "<<pq[0].second<<" with priority "<<pq[0].first<<endl;
    pq.erase(pq.begin());
} 

void display(){
   if(pq.empty()){
        cout<<"Queue is empty"<<endl;
        return;
    } 
     sort(pq.begin(),pq.end());
     for(auto item:pq){
        cout << "item " << item.second << " proirity " << item.first <<endl;

     } 
}
int main()
{ 
    enqueue(10, 2);
    enqueue(20, 1);
    enqueue(30, 3);
    
    display(); 
    dequeue(); 
    display();
 
    return 0;
}