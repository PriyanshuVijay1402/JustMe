#include <iostream>
#include <string>
class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(int i=0;i<tokens.size();i++){
            if (tokens[i] == "+" || tokens[i] == "-" ||
    tokens[i] == "*" || tokens[i] == "/") {
            if(tokens[i]=="+"){
                int x=st.top();st.pop();
                int y=st.top();st.pop();
                int z=y+x;
                st.push(z);
            }
            if( tokens[i]=="-"){
                int x=st.top();st.pop();
                int y=st.top();st.pop();
                int z=y-x;
                st.push(z);
            }
            if( tokens[i]=="*" ){
                int x=st.top();st.pop();
                int y=st.top();st.pop();
                int z=y*x;
                st.push(z);
            }
            if( tokens[i]=="/"){
                int x=st.top();st.pop();
                int y=st.top();st.pop();
                int z=y/x;
                st.push(z);
            }
    }
    else{
            int a = stoi(tokens[i]);
            st.push(a);
    }
        }
        if(st.size()==1){
            return st.top();
        }
        return -1;
    }
};