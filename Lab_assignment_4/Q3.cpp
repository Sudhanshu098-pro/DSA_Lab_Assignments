

#include<iostream>
#include<queue>

using namespace std;
queue<int>q1;
queue<int>q2;

int main()
{
  cout<<"Enter the size of elements" << endl;
  int s;
  cin>>s;
  cout << "Enter " << s << " elements: ";
  for(int i =  0 ; i<s ; i++)
  {
    int x;
    cin>>x;
    q1.push(x);
  }

  int half = s / 2;

    for(int i = 0; i < half; i++)
    {
        q2.push(q1.front());
        q1.pop();
    }

  while(!q2.empty())
  {
    cout<<q2.front()<< " ";
    q2.pop();
    cout<<q1.front() << " ";
    q1.pop();
  }

//   while(!q1.empty())
// {
//     cout << q1.front() << " ";
//     q1.pop();
// }
}