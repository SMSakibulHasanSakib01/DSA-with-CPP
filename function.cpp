#include<iostream>
using namespace std;

    int sumofnum(){
        int a,b;
        cout<<"a";
        cin>>a;
        cout<<"b";
        cin>>b;
        int s = a+b;
        
        cout<<"s"<<s;
        return s;
    }
    void sum(int n){
        cout<<"n";
        cin>>n;
        int sum = 0;
        for(int i=1;i<=n;i++){
            sum+=i;
        }
        cout<< "sum"<<sum;
    
    }
    int main(){
        //sumofnum();
        sum(5);

    }
