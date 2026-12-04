#include <iostream>
using namespace std;
struct Node {
int data;
Node *left, *right;
};
bool search(Node *r, int x) {
    while (r) {
    if (r->data == x) return true;
    r = (x < r->data) ? r->left : r->right;
    }
    return false;
}
int main() {
    Node a{50}, b{30}, c{70}, d{20}, e{40};
    a.left = &b;
    a.right = &c;
    b.left = &d;
    b.right = &e;

    cout << search(&a, 40);
}