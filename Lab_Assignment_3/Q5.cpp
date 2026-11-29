#include<iostream>
#include<stack>
#include<math.h>
using namespace std;

int PostfixEval(string exp)
{
    stack<int>st;
    for(int i = 0 ; i < exp.length(); i++)
    {
        char ch  = exp[i];

    
    // if operand
    if(isdigit(ch))     // ch>='0' && ch <= '9'
     {
        st.push(ch - '0');
     }
        
     else    //if operater
    {
       int op2 = st.top();
       st.pop();
       int op1 = st.top();
       st.pop();

       int result;

       switch(ch)
       {
        case '+' :
          result = op1 + op2 ;
          break;
        case '-' :
          result = op1 - op2 ;
          break;
        case '*' :
          result = op1 * op2 ;
          break;
        case '/' :
          result = op1 / op2 ;
          break;
        case '^' :
          result = pow(op1,op2) ;
          break;
       }
       st.push(result);
    }
    }
    return st.top();
}

int main()
{
    cout << "Enter the postfix expression";
    string exp;
    cin>>exp;
    cout << "Your answer is " << PostfixEval(exp);
    return 0 ;
}