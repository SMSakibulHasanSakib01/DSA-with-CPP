#include<bits/stdc++.h>
using namespace std;
class A{
    public:
    int data;
    A*next;
    A(int val){
        data=val;
        next=NULL;

    }

};
class L{
    public:
    A*head;
    A*tail;
    L(){
        head=tail=NULL;
    }
    void pushfront(int val){
        A*newnode=new A(val);
        if(head==NULL){
            head=newnode;
            return;
        }
        else{
            newnode->next=head;
            head=newnode;
        }
    }
    void pushback(int val){
        A*newnode=new A(val);
         if(head==NULL){
            head=tail=newnode;
            return;
        } 
        else{
            tail->next=newnode;
            newnode=tail;
        }
    }
void insertbetween(int x,int y,int val){
    A*temp=head;
    while(temp!=NULL && temp->next!=NULL){
        if(temp->data==x && temp->next->data==y){
            A* newnode=new A(val);
            newnode->next=temp->next;
            temp->next=newnode;
            return;
        }
        temp=temp->next;

    }
    cout<<val<<" is inserted between"<<temp->data<<"and"<<temp->next->data<<endl;

}
void printall(){
    A*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
    
}


};
int main(){
    L ll;
    ll.pushfront(10);
    ll.pushfront(20);
    ll.pushfront(30);
    ll.insertbetween(30,20,40);
    ll.printall();

}