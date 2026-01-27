#include<iostream>
using namespace std;
int dectobin(int num){
    int pow =1 ; 
    int ans =0;
    
   while (num>0)
   {
    int rem=num%2;
    num/=2;
    ans+=(rem*pow);
    pow *= 10;
   }
  
    return ans;
}

int main(){
    cout<<dectobin(8);
    
    return 0;

}