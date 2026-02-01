#include <iostream>
using namespace std;
class queue{
    public:
    int queueArray[100], n = 5, front = - 1, rear = - 1;

bool isfull()
{
    if(rear == n - 1)
    {
        return 1;
    }
    else
        return 0;
}
bool isempty()
{
    if(front == - 1 || front > rear)
    {
        return 1;
    }
    else
        return 0;
}
void Enqueue() {
   int val;
   if (isfull())
   cout<<"Queue Overflow"<<endl;
   else
    {
      if (front == - 1)
      front = 0;
      cout<<"Enqueue the : "<<endl;
      cin>>val;
      rear++;
      queueArray[rear] = val;
   }
}
void Dequeue()
{
   if (isempty())
    {
      cout<<"Queue Underflow ";
      return ;
   }
   else
   {
      cout<<"Element Dequeue : "<< queueArray[front] <<endl;
      front++;;
   }
}
void Display()
{
   if (front == - 1)
   cout<<"Queue is empty"<<endl;
   else
    {
      cout<<"Queue elements are : ";
      for (int i = front; i <= rear; i++)
      cout<<queueArray[i]<<" ";
         cout<<endl;
   }
}
};
int main()
{
    queue obj;
   int ch;
   cout<<"1) Enqueue element"<<endl;
   cout<<"2) Dequeue element"<<endl;
   cout<<"3) Display"<<endl;
   cout<<"4) Exit"<<endl;
   do
    {
      cout<<"Enter your choice : "<<endl;
      cin>>ch;
      switch (ch)
      {
         case 1: obj.Enqueue();
         break;
         case 2: obj.Dequeue();
         break;
         case 3: obj.Display();
         break;
         case 4: cout<<"Exit"<<endl;
         break;
         default: cout<<"Invalid choice"<<endl;
      }
   } while(ch!=4);
   return 0;
}
