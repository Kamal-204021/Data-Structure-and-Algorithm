#include<bits/stdc++.h>

using namespace std;
typedef struct node Node;

struct node{
    struct node* prev;
    int data;
    struct node* next;


};
Node* head=NULL;

//create node
Node* create_node(int data){
    Node* newnode=(Node*)malloc(sizeof(Node));
     newnode->prev=NULL;
    newnode->data=data;
    newnode->next=NULL;

    return newnode;
}
void firstinsert(int data){
    Node* newnode=create_node(data);
    newnode->next=head;
    newnode->prev=NULL;
    head=newnode;
}

void lastinsert(int data){
    Node* newnode=create_node(data);
    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->prev=temp;
}

void anyposinsert(int data,int position){
    Node* newnode=create_node(data);
    Node* temp=head;
   while(temp->data!=position){
        temp=temp->next;
    }

        newnode->prev = temp;
       newnode->next = temp->next;

       temp->next = newnode;
       (newnode->next)->prev=newnode;




}
void firstremove(){
    if(head!=NULL){
        Node* temp=head;
        head=head->next;
        head->prev=NULL;
        free(temp);
    }
    else{
        cout<<"Underflow!\n";
    }
}
void lastremove(){
    Node* temp=head,*previous;
    if(head==NULL){cout<<"Underflow\n";return;}
    while(temp->next!=NULL){
        previous=temp;
        temp=temp->next;
    }
    previous->next=NULL;
    free(temp);
}
void anyposremove(int position){
    Node* temp=head,*previous;
    if(head==NULL){cout<<"Underflow\n";return;}
    while(temp->data!=position){
        previous=temp;
        temp=temp->next;
    }
    if(head==temp){firstremove();return;}
    previous->next=temp->next;
    temp->next->prev=previous;
    free(temp);
}


void display()
{
    cout<<"Print the list: ";
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main()
{
    firstinsert(1);
    firstinsert(2);
    firstinsert(3);
    //firstinsert(4);
    //firstinsert(5);
    lastinsert(20);
    anyposinsert(5,2);
   // firstremove();
    //lastremove();
    anyposremove(1);
    display();
    return 0;
}

