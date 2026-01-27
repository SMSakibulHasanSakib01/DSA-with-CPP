#include<iostream>
using namespace std;
int main(){
    int n ; 
    cout<< "Enter the numbers";
    cin>>n;
    bool isPrime = true;
    for(int i = 2; i*i<=n; i++){
        if(n%i==0){
            isPrime = false;
            break;
        }

    }
    if(isPrime ){

        cout<< "prime number" ;

    }
    else{

        cout<<"non prime number";

    }
    return 0; 


}