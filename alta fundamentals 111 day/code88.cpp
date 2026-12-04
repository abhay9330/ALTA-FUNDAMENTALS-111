#include <iostream>
using namespace std;
struct Node {
int data;
 Node *left, *right;
};
int count(Node *r) {
    if (r == NULL)
        return 0;
    return 1 + count(r->left) + count(r->right);
}
int main() {
    Node a{1}, b{2}, c{3}, d{4}, e{5};
    a.left = &b;
    a.right = &c;
    b.left = &d;
    b.right = &e;
    c.left = c.right = NULL;
    d.left = d.right = NULL;
    e.left = e.right = NULL;
    cout << "Total Nodes: " << count(&a);

    return 0;
}