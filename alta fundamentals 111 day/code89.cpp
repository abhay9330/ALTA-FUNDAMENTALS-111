#include <iostream>
using namespace std;
struct Node {
    int data;
    Node *left, *right;};
Node* insert(Node* root, int val) {
Node* newNode = new Node{val, NULL, NULL};
    if (root == NULL)
    return newNode;
    Node* temp = root;
    while (true) {
        if (val < temp->data) {
      if (temp->left == NULL) {
         temp->left = newNode;
              break;
            }
            temp = temp->left;
        }
        else if (val > temp->data) {
            if (temp->right == NULL) {
        temp->right = newNode;
      break;
            }
     temp = temp->right;}
        else {
            break;} }
    return root;}
void inorder(Node* root) {
    if (root == NULL)
       return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
int main() {
    Node* root = NULL;
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    cout << "Inorder: ";
    inorder(root);
    return 0;}