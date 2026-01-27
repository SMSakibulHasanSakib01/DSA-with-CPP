#include<iostream>
using namespace std;
int SearchIndex(string str,string patt){
    int m= str.length();
    int n= patt.length();
    for(int i=0;i<=m-n;i++){
        for(int j=0;j<n;j++){
            if(str[i+j]!=patt[j]){
                break;
            }
            else if(j==n-1){
                return i;
            }
        }
    }
    return -1;
}

string Remove(string str,string patt,int index){
    string temp="";
    for(int i=0;i<str.length();i++){
        if(i>=index && i<index + patt.length()){
            continue;
        }
        temp+=str[i];
    }
    return temp;
}
string insertion(string str,int index,string place){
    string temp="";
    for(int i=0 ;i<=str.length();i++){
        if(i==index){
            temp+=place;
        }
        temp+= str[i];
    }
  
    return temp;

} 
int main(){
    string str="Abdullah is a great king";
    string patt="king";
    string place="man";

    int index= SearchIndex(str,patt);
    str= Remove(str,patt,index);
    str= insertion(str,index,place);
    cout<< str<<endl;
}