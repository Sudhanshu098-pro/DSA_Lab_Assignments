// 5) Write a program to implement a stack using (a) Two queues and (b) One Queue. 

#include<iostream>
#include<queue>
using namespace std ;

class stack
{
    public:
    queue<int>q1;
    queue<int>q2;
   
    bool empty()
    {
        return q1.empty() && q2.empty();
    }
    
    void push(int x)
    {
        if(empty())
        {
           q1.push(x);
           cout << x << " is pushed to the stack";
        }
        else if (q1.empty())
        {
            q2.push(x);
            cout << x << " is pushed to the stack";
        }
        else
        {
            q1.push(x);
            cout << x << " is pushed to the stack";
        }

    }
    void pop()
    {
        if(empty())
        {
            cout << "Stack is already empty " << endl;
        }
        else if (q1.empty())
        {
            while(q2.size()>1)
            {
                q1.push(q2.front());
                q2.pop();
            }
            cout << q2.front() << "is popped  from the stack ";
            q2.pop();

        }
        else
        {
            while(q1.size()>1)
            {
                q2.push(q1.front());
                q1.pop();
            }
            cout << q1.front() << "is popped  from the stack ";
            q1.pop();
            
        }
    }

        int peek()
        {
           if(empty())
           {
            cout << "Stack is already empty " << endl;
            return 0;
           }
          else if (q1.empty())
           {
            return q2.back();
           }
          else 
           {
            return q1.back();
           }
         
        }
        
};


int main()
{
    stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "\nTop = " << s.peek() << endl;

    s.pop();

    cout << "\nTop = " << s.peek() << endl;

    s.pop();

    cout << "\nTop = " << s.peek() << endl;

    s.pop();

    s.pop();
}