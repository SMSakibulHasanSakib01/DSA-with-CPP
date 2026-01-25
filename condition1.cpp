#include<iostream>
using namespace std;
int main(){
    int mark;
    cout<< "Enter the mark";
    cin>>mark;
if(mark >=90){
    cout<<"A "<<"\n";
    cout<<"bye";
}
else if (mark<90 && mark>=80){
    cout<< "B" << "\n";
}
else if (mark<80 && mark>=70){
    cout<< "C" << "\n";

}
else {
    cout<< "D";
}
return 0;
}