// 1. Develop a menu driven program demonstrating the following operations on a Stack using array:
// (i)push(),  (ii) pop(),  (iii) isEmpty(),  (iv) isFull(),  (v) display(), and  (vi) peek(). 

#include<iostream>
using namespace std;

class stack 
{
    int *arr;
    int size;
    int top;
    public:
    stack(int s)
    {
        size = s;
        top = -1 ;
        arr = new int [s];
    }
    
   void push(int val)
   {
    // cout << " enter the element : ";
    // cin >> val ;
    if (top == size -1)
    {
        cout << "stack is full/overflowed"<<endl;
    }
    else
     {
       top++;
       arr[top] = val ;
       cout << "Element pushed successfully." << endl;
     }
   }
   void pop()
   {
      if(top == -1)
      {
        cout << "Stack Is Already Empty / underflow";
      }
      else
      {
        cout << "Element popped: " << arr[top] << endl;
        top--;
      }
   }

   bool isEmpty()
   {
    return top == -1 ;
   }

   bool isFull()
   {
    return top == size -1;
   }

   void display()
   {
     if (top == -1)
        {
            cout << "Stack is empty." << endl;
            return;
        }

      cout << "Stack elements are:" << endl;

    for(int i = top ; i >= 0 ; i--)
    {
        cout << arr[i] << endl;
    }
   }
   int peek()
   {
    if(top == -1 )
    {
        cout << "array is empty";
        return -1;
    }
    else
    {
    return arr[top];
    }
   }
   ~stack()
    {
        delete[] arr;
    }
};


int main()
{
  cout << "Enter the size of stack : " ;
  int s;
  cin >> s ;
  stack S1(s);

  int choice;

  do{
  cout << "======== MENU ==========" << endl;
  cout << "======ENTER YOUT CHOICE ===="<< endl;
  cout << "1.PUSH" << endl;
  cout << "2.POP" << endl;
  cout << "3.ISEMPTY" << endl;
  cout << "4.ISFULL" << endl;
  cout << "5.DISPLAY" << endl;
  cout << "6.PEEK" << endl;
  cout << "7.EXIT" << endl;
 
  cin >> choice ;
    switch (choice)
    {
    case 1:      //push
        cout << " Enter the value : ";
        int val;
        cin>> val;
        S1.push(val);
        break;
    case 2:  // pop
       S1.pop();
       break;
    case 3 :
      cout << S1.isEmpty();
       break;
    case 4 : 
      cout << S1.isFull();
       break;
    case 5 :
        S1.display();
        break;
    case 6 : 
      cout << S1.peek();
       break;
    
    case 7:
        break;
    }
  } while(choice != 7);
  return 0 ;
}
