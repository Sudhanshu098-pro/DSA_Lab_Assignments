//2) Develop a menu driven program demonstrating the following operations on Circular Queues:
//enqueue(), dequeue(), isEmpty(), isFull(), display(), and peek().

#include<iostream>
using namespace std ;

class queue
{
    int *arr;
   int front;
   int rear;
   int size;
 public:
   queue(int n)
   {
     arr = new int(n);
     size = n;
    rear = front = -1;
   }
  bool isempty()
   {
     return front == -1;
   }
    bool isfull()
   {
    return (rear+1)%size == front;
   }
   void enqueue(int x)
   {
     if(isempty())
     {
        front = rear = 0;
        arr[0] = x;
        cout << x << "is added to the queue";
     }
     else if (isfull())
     {
        cout<<"queue is full/overflowed";
     }
     else
     {
       rear = (rear+1)%size;
       arr[rear] = x;
        cout << x << "is added to the queue";
     }
   }
   void dequeue()
   {
     if(isempty())
     {
       cout <<"queue is empty";
     }
     else
     {
       if(front == rear)
       {
        front = rear = -1;
       }
       else
       {
       cout << arr[front] << "is removed from the queue";
       front = (front+1)%size;
       }
     }
   }
   void display()
   {
    if(isempty())
     {
       cout <<"queue is empty";
     }
    else
    {
       int temp = front;
       while(true) 
       {
        cout << arr[temp] << " ";
        if(temp == rear)
        break;
        temp = (temp+1)%size;
       }
    }
   }
   int peek()
   {
    if(isempty())
     {
     cout <<"queue is empty";
     return -1;
     }
     else
     return arr[front];
    }
   

};

int main()
{
    int n;
    cout << "enter the size of queue";
    cin>>n;
    queue Q(n);
    int num;
do
{
   cout << "==== MENU ====="<< endl;
   cout << "1.Enqueue"<<endl;
   cout << "2.Dequeue"<<endl;
   cout << "3.isfull"<<endl;
   cout << "4.isEmpty"<<endl;
   cout << "5.display"<<endl;
   cout << "6.peek"<<endl;
   cout << "7.Exit"<<endl;

   cin >> num;

   switch (num)
   {
   case 1:
    cout<<"enter the element :";
    int x;
    cin >> x;
    Q.enqueue(x);
    break;

   case 2:
    Q.dequeue();
    break;

    case 3:
    cout << Q.isfull() << endl;
    break;

    case 4:
    cout << Q.isempty() << endl;
    break;

    case 5:
    Q.display();
    break;

    case 6 :
    cout << Q.peek()<< endl;

    case 7 :
    break;
   
   default:
    break;
   }

} while (num != 7);

}