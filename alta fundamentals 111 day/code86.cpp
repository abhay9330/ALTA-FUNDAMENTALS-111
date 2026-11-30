#include <iostream>
#include <stack>
using namespace std;
struct Node {
int data;
Node *left, *right;};
void rec(Node *r) {
if (r == NULL) return;
    rec(r->left);
 cout << r->data << " ";
    rec(r->right);}
void itr(Node *r) {
stack<Node*> s;
while (r != NULL || !s.empty()) {
if (r != NULL) {
   s.push(r);
     r = r->left;
     } else {
   r = s.top();
      s.pop();
     cout << r->data << " ";
     r = r->right;}}}
int main() {
    Node a{1}, b{2}, c{3}, d{4}, e{5};
    a.left = &b; a.right = &c;
    b.left = &d; b.right = &e;
    c.left = c.right = NULL;
    d.left = d.right = NULL;
    e.left = e.right = NULL;
    rec(&a);
    cout << endl;
    itr(&a);
}