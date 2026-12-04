#include <iostream>
#include <stack>
using namespace std;
struct Node {
    int data;
    Node *left, *right;};
void rec(Node *r) {
    if (!r) return;
    rec(r->left);
    rec(r->right);
    cout << r->data << " ";}
void itr(Node *r) {
    stack<Node*> s;
    Node *p = NULL;
    while (r || !s.empty()) {
    if (r) {
     s.push(r);
     r = r->left;}
        else {
        Node *t = s.top();
            if (t->right && p != t->right)
             r = t->right;
            else {
            cout << t->data << " ";
            p = t;
            s.pop();
            }}}}
int main() {
    Node a{1}, b{2}, c{3}, d{4}, e{5};
    a.left = &b;
    a.right = &c;
    b.left = &d;
    b.right = &e;
    c.left = c.right = NULL;
    d.left = d.right = NULL;
    e.left = e.right = NULL;
    rec(&a);
    cout << endl;
    itr(&a);
    return 0;
}