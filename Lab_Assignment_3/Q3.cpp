// Write a program that checks if an expression has balanced parentheses. 

#include<iostream>
#include<stack>
using namespace std;

int main()
{
    string par = "((())))";
    stack<char>st;
    for(int i = 0 ; i < par.size();i++)
    {
        if(par[i] == '(')
        {
            st.push(par[i]);
        }
        else 
        {
            st.pop();
        }
    }
    if(st.empty())
    {
        cout << "Balanced Parentessis";
    }
    else
      cout << "Not balanced";
    return 0;
}