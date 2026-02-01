#include<bits/stdc++.h>
using namespace std;
typedef struct node Node;

struct node
{
    int data;
    struct node* next;
};
Node* head=NULL;

Node* create_node(int data)
{
    Node* newnode=(Node*)malloc(sizeof(Node));
    newnode->data=data;
    newnode->next=NULL;
    return newnode;
}
void firstinsert(int data)
{
    Node* newnode=create_node(data);
    newnode->next=head;
    head=newnode;
}
void lastinsert(int data)
{
    Node* newnode=create_node(data);
    Node* temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newnode;
}
void anyposinsert(int data,int position)
{
    Node* newnode=create_node(data);
    Node* temp=head;
    while(temp->data!=position)
    {
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}
void firstremove()
{
    if(head!=NULL)
    {
        Node* temp=head;
        head=head->next;
        free(temp);
    }
    else
    {
        cout<<"Underflow!\n";
    }
}
void lastremove()
{
    Node* temp=head,*previous;
    if(head==NULL)
    {
        cout<<"Underflow\n";
        return;
    }
    while(temp->next!=NULL)
    {
        previous=temp;
        temp=temp->next;
    }
    previous->next=NULL;
    free(temp);
}
void anyposremove(int position)
{
    Node* temp=head,*previous;
    if(head==NULL)
    {
        cout<<"Underflow\n";
        return;
    }
    while(temp->data!=position)
    {
        previous=temp;
        temp=temp->next;
    }
    if(head==temp)
    {
        firstremove();
        return;
    }
    previous->next=temp->next;
    free(temp);
}
void reverse()
{

    Node* current = head;
    Node *prev = NULL, *next = NULL;

    while (current != NULL)
    {

        next = current->next;

        current->next = prev;

        prev = current;
        current = next;
    }
    head = prev;
}

bool search(Node* head, int x)
{
    Node* temp = head;
    while (temp != NULL)
    {
        if (temp->data == x)
            return true;
        temp = temp->next;
    }
    return false;
}

void display()
{
    cout<<"Print the list: ";
    Node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main()
{

    int ch, val,pos;
    cout<<"1) First insert"<<endl;
    cout<<"2) last insert"<<endl;
    cout<<"3) any position insert"<<endl;
    cout<<"4) First remove"<<endl;
    cout<<"5) last remove"<<endl;
    cout<<"6) any position remove"<<endl;
    cout<<"7) Reverse"<<endl;
    cout<<"8) Search"<<endl;
    cout<<"9) Display"<<endl;
    cout<<"10) Exit"<<endl;
    do
    {
        cout<<"Enter choice: "<<endl;
        cin>>ch;
        switch(ch)
        {
        case 1:
        {
            cout<<"Enter value First insert:"<<endl;
            cin>>val;
            firstinsert(val);
            break;
        }
        case 2:
        {
            cout<<"Enter value last insert:"<<endl;
            cin>>val;
            lastinsert(val);
            break;
        }
        case 3:
        {
            cout<<"Enter value anypos insert:"<<endl;
            cin>>val;
            cout<<"Enter value any pos insert:"<<endl;
            cin>>pos;
            anyposinsert(val,pos);

            break;
        }
        case 4:
        {

            cout<<"First remove:"<<endl;

            firstremove();


            break;
        }
        case 5:
        {
            cout<<"last remove:"<<endl;


            lastremove();


            break;
        }
        case 6:
        {
            cout<<"Enter value anypos remove:"<<endl;
            cin>>val;

            anyposremove(val);


            break;
        }
        case 7:
        {
            cout<<"Reverse:"<<endl;


            reverse();
            //display();


            break;
        }
        case 8:
        {
            cout<<"Search:"<<endl;
            cout<<"Enter search value :"<<endl;
            cin>>val;

            search(head,val) ? cout << "\ndata is present \n" : cout << "data is not present";

            break;
        }
        case 9 :
        {
            display();

            break;
        }
        case 10:
        {
            cout<<"Exit"<<endl;
            break;
        }
        default:
        {
            cout<<"Invalid Choice"<<endl;
        }
        }
    }
    while(ch!=10);
    return 0;
}
