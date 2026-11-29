// 2. Given a string, reverse it using STACK. 
//For example “DataStructure” should be output as “erutcurtSataD.” 

#include<iostream>
#include<stack>
using namespace std;

int main()
{
   string str1 = "DataStructures";
   stack<char>st;
   for(int i = 0 ; i < str1.size() ; i++)
   {
     st.push(str1[i]);
   }
//    while(!st.empty())
//    {
//     cout <<st.top();
//      st.pop();
//    }
   int i =0 ;
   while(!st.empty())
   {
    str1[i] = st.top();
    st.pop();
    i++;
   }
   cout << str1;
}