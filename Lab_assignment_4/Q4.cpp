// 4) Write a program to find first non-repeating character in a string using Queue. 
//Sample I/P: a a b c Sample O/P: a -1 b b 
#include<iostream>
#include<queue>

using namespace std ;

int main()
{
    string str ;
    cout << "Enter the string : ";
    cin >> str;
    
    queue<char>q;
    int freq[26] = {0};

    for(int i = 0 ; i < str.length() ; i++)
    {
        char ch = str[i];
     
        //count of character increases
        freq[ch - 'a']++;  //if lets say ch = z so['z' - 'a']  = freq[25]++ => 0->1

        // Add character to queue
        q.push(ch);

       // Remove repeating characters from front
       while(!q.empty() && freq[ch-'a']>1)
       {
        q.pop();
       }
     if(q.empty())
    {
        cout << -1 << " ";
    }
    else
    {
        cout << q.front() << " ";
    }
    }
}