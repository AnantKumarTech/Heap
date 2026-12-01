#include <iostream>
using namespace std;
class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val)
    {
        this->val = val;
        left = right = NULL;
    }
};
bool isCBT(Node *root, int val)
{
    if (root == NULL)
        return true;

    if (root->val > val)
        return false;

    return isCBT(root->left, root->val) &&
           isCBT(root->right, root->val);
}
int totalNode1(Node *root)
{
    if (root == NULL)
    {
        return 0;
    }
    return 1 + totalNode1(root->left) + totalNode1(root->right);
}
bool isproperty(Node *root, int totalNode, int idx)
{
    if (root == NULL)
        return true;

    if (idx > totalNode)
        return false;

    return isproperty(root->left, totalNode, 2 * idx) &&
           isproperty(root->right, totalNode, 2 * idx + 1);
}
bool isBinaryTree(Node *root)
{
    if (root == NULL)
        return true;

    int val=root->val;
    int totalNode = totalNode1(root);
    return isCBT(root, val) && isproperty(root, totalNode,1);
}

int main()
{
    Node *a = new Node(1);
    Node *b = new Node(2);
    Node *c = new Node(3);
    Node *d = new Node(4);
    Node *e = new Node(5);
    Node *f = new Node(6);
    a->left = b;
    a->right = d;
    b->left = c;
    b->right = e;
    d->left = f;
    cout << isBinaryTree(a)<<endl;
}