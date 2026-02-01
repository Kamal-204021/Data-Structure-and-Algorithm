#include <iostream>
using namespace std;
class stack
{
    public:
    int stackArray[100], n=5, top=-1;
bool isfull()
{
    if(top>=n-1)
    {
        return 1;
    }
    else
        return 0;
}
bool isempty()
{
    if(top<=-1)
    {
        return 1;
    }
    else
        return 0;
}
void push(int val)
{
   if(isfull())
   cout<<"Stack Overflow"<<endl;
   else
    {
      top++;
      stackArray[top]=val;
   }
}
void pop()
{
   if(isempty())
   cout<<"Stack Underflow"<<endl;
   else
    {
      cout<<"The popped element is "<< stackArray[top] <<endl;
      top--;
   }
}
void display()
{
   if(top>=0)
    {
      cout<<"Stack elements are:";
      for(int i=top; i>=0; i--)
      cout<<stackArray[i]<<" ";
      cout<<endl;
   }
   else
   cout<<"Stack is empty";
}
};
int main()
{
    stack obj;
   int ch, val;
   cout<<"1) Push"<<endl;
   cout<<"2) Pop"<<endl;
   cout<<"3) Display"<<endl;
   cout<<"4) Exit"<<endl;
   do
    {
      cout<<"Enter choice: "<<endl;
      cin>>ch;
      switch(ch)
      {
         case 1:
             {
            cout<<"Enter value which push:"<<endl;
            cin>>val;
            obj.push(val);
            break;
         }
         case 2:
             {
            obj.pop();
            break;
         }
         case 3:
             {
            obj.display();
            break;
         }
         case 4:
             {
            cout<<"Exit"<<endl;
            break;
         }
         default:
             {
            cout<<"Invalid Choice"<<endl;
         }
      }
   }while(ch!=4);
   return 0;
}
