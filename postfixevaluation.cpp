#include <bits/stdc++.h>
#include <stack>
using namespace std;

bool digit(char ch){

    return (ch>='0' && ch<='9');
}

int evaluatePostfix(string s) {
    stack<int> st;              
    string number = "";          

    for (int i = 0; i < s.size(); i++) {
        char ch = s[i];          

        if (digit(ch)) {       
            number += ch;        
        }
        else if (ch == ' ') {   
            if (!number.empty()) {        
                st.push(stoi(number));     
                number = "";               
            }
        }
        else {                  
            if (!number.empty()) {         
                st.push(stoi(number));     
                number = "";
            }

            int op2 = st.top(); st.pop();  
            int op1 = st.top(); st.pop();  

           
            switch (ch) {
                case '+': st.push(op1 + op2); break;
                case '-': st.push(op1 - op2); break;
                case '*': st.push(op1 * op2); break;
                case '/': st.push(op1 / op2); break;
                case '^': st.push(pow(op1, op2)); break;
            }
        }
    }

    if (!number.empty()) {
        st.push(stoi(number));
    }

    return st.top(); 
}

int main(){


    string str="5 6 2 + * 12 4 / - 5 -";
    //getline(cin,str);
    cout<<evaluatePostfix(str)<<endl;

    
}