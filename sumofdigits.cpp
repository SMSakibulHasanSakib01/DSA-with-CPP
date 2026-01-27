#include<iostream>
using namespace std;
int sdigits(int n){
    int digitsum = 0;
    while(n>0){
        int lastdigit = n%10;
        n /=10;
        digitsum += lastdigit;
        
    }
    return digitsum;
}
int main(){
    
    cout<<"sum of digit ="<<sdigits(12008);
    return 0;

}