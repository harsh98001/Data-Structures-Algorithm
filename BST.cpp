#include <iostream>
using namespace std;
struct University
{
    int data;
    University *left;
    University *right;
};
University *insert(University *root, int data)
{
    if (root == NULL)
    {
        University *newNode = new University();
        newNode->data = data;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }
    if (data < root->data)
    {
        root->left = insert(root->left, data);
    }
    else
    {
        root->right = insert(root->right, data);
    }
    return root;
}
void inorder(University *root)
{
    if (root == NULL)
    {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
int main()
{
    University *root = NULL;
    int n, value;
    cout << "How many nodes you want to insert: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> value;
        root = insert(root, value);
    }
    cout << "Inorder traversal: ";
    inorder(root);
    return 0;
}