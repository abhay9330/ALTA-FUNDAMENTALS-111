#include <iostream>
#include <queue>
using namespace std;
struct Node {
int data;
 Node *left, *right;
 Node(int x) {
data = x;
left = right = NULL;
    }};
void insert(Node *root, int x) {
 queue<Node*> q;
q.push(root);
 while (!q.empty()) {
    Node *t = q.front();
 q.pop();
 if (!t->left) {
 t->left = new Node(x);
 return;
        }
        if (!t->right) {
         t->right = new Node(x);
         return;}
        q.push(t->left);
        q.push(t->right);
    }}
int main() {
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    insert(root, 40);
    cout << root->left->left->data;
}