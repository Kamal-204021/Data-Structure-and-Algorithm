//Program:
#include <iostream>
using namespace std;

struct node
{
    int key;
    struct node *left, *right;
};

typedef struct node Node;
node *newNode(int item)
{
    Node *temp = (Node *)malloc(sizeof(Node));
    temp->key = item;
    temp->left = temp->right = NULL;
    return temp;
}


void inorder(Node *root)
{
    if (root != NULL)
    {

        inorder(root->left);
        cout << root->key << "  ";
        inorder(root->right);
    }
}
void preorder(Node *root)
{
    if (root != NULL)
    {
        cout << root->key << "  ";

        preorder(root->left);
        preorder(root->right);
    }
}
void postorder( Node *root)
{
    if (root != NULL)
    {


        postorder(root->left);
        postorder(root->right);
        cout << root->key << "  ";
    }
}


Node *insert(Node *node, int key)
{

    if (node == NULL) return newNode(key);


    if (key < node->key)
        node->left = insert(node->left, key);
    else
        node->right = insert(node->right, key);

    return node;
}
int main()
{
     Node *node;
     Node *root = NULL;
    int m,n,i;
    cout<<"number of node:";
    cin>>n;
    cout<<"Insert node:";
    for(i=0; i<n; i++)
    {
        cin>>m;
        root = insert(root, m);

    }
    cout << "Inorder traversal: ";
    inorder(root);
    cout<<endl;
    cout << "preorder traversal: ";
    preorder(root);
    cout<<endl;
    cout << "postorder traversal: ";
    postorder(root);


    return 0;
}
