// 4. Write a program to convert an Infix expression into a Postfix expression.

#include<iostream>
#include<stack>
using namespace std ;

int precedence(char ch)
{
    if(ch == '^')
    {
        return 3;
    }
    if(ch == '*' || ch == '/')
    {
        return 2;
    }
    if(ch == '+'  || ch == '-')
    {
        return 1;
    }

    return 0;
}

string InfixToPostfix(string exp)
{
    stack<char>st;
    string postfix = "";
    for(int i = 0 ; i < exp.length(); i++)
    {
        char ch = exp[i];
    
    // operand
    if(isalnum(ch))
    {
      postfix += ch;
    }
    else if (ch == '(')
    {
        st.push(ch);
    }
    else if (ch == ')')
    {
       while (st.top() != '(')
       {
       postfix += st.top();
       st.pop();
       }
       st.pop();
    }

    //operaters
     else 
     {
    while(!st.empty() && st.top() != '(' &&
      (precedence(st.top()) > precedence(ch) ||
      (precedence(st.top()) == precedence(ch) && ch != '^')))
        {
           postfix += st.top();
           st.pop();
        }
        st.push(ch);
     }
 }

     // if some characters still remained 
     while(!st.empty())
     {
       postfix +=st.top();
       st.pop();
     }

     return postfix;
}

int main()
{
    string exp;
    cout << "Enter your infix expression :";
    cin >> exp;
    cout << "Your Postfix expre4ssion will be : " << InfixToPostfix(exp);

}
