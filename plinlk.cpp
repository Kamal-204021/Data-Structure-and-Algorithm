#include<iostream>
using namespace std;
int arr[100],top=-1,n-5;
int isfull()
{
    if(top>=n-1)
    {
        return 1;
    }
    else
        return 0;
}
int isempty()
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
    {
        cout<<"Overflow";
    }
    else{
        top++;
        arr[top]=val;

    }
}
void pop()
{
    if(isempty())
    {
        cout<<"underflow";
    }
    else{
        cout<<""<<arr[top];
        top--;
    }
}
int main()
{
    push(5);

    return 0;
}
