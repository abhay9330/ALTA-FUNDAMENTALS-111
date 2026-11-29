#include <iostream>
#include <stack>
using namespace std;
struct Node {
int data;
Node *left, *right;};
void pre(Node *r) {
if (!r) return;
cout << r->data << " ";
pre(r->left);
 pre(r->right);}
void pre2(Node *r) {
    if (!r) return;
    stack<Node*> s;
    s.push(r);
    while (!s.empty()) {
        r = s.top();
        s.pop();
        cout << r->data << " ";
        if (r->right) s.push(r->right);
        if (r->left) s.push(r->left);}}
int main() {
    Node a{1}, b{2}, c{3}, d{4}, e{5};
    a.left = &b;
    a.right = &c;
    b.left = &d;
    b.right = &e;
    c.left = c.right = NULL;
    d.left = d.right = NULL;
    e.left = e.right = NULL;
    cout << "Recursive: ";
    pre(&a);
    cout << "\nIterative: ";
    pre2(&a);}