#include<iostream>
using namespace std;
int bintodec(int num){
    int ans =0; int pow =1;
    while (num>0)
    {
        int rem= num%10;
        num/=10;   
    ans+=rem*pow;
    pow*=2;
    }
    return ans;
    }
int main(){
    cout<<bintodec(101);
    return 0;
    }