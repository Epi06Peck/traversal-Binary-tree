#include <iostream>
#include <queue>
using namespace std;

 struct BinaryTreeNode {
    string data;
    BinaryTreeNode* left;
    BinaryTreeNode* right;

    BinaryTreeNode(const string& value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

void inOrder(BinaryTreeNode* root);
void preOrder (BinaryTreeNode* root);
void postOrder (BinaryTreeNode* root);
void levelOrder(BinaryTreeNode* root);

int main() {

     BinaryTreeNode* root = new BinaryTreeNode("A");
    root->left = new BinaryTreeNode("B");
    root->right = new BinaryTreeNode("C");
    root->left->left = new BinaryTreeNode("D");
    root->left->right = new BinaryTreeNode("E");
    root->right->right = new BinaryTreeNode("F");

    cout << "In-order traversal: ";
    inOrder(root);   // Expected: D B E A C F
    cout << endl;

    cout << "Pre-order traversal: ";
    preOrder(root);  // Expected: A B D E C F
    cout << endl;

    cout << "Post-order traversal: ";
    postOrder(root); // Expected: D E B F C A
    cout << endl;

    cout << "Level-order traversal: ";
    levelOrder(root); // Expected: A B C D E F
    cout << endl;

    return 0;
}

void inOrder(BinaryTreeNode* root) {
    if (root == nullptr){
        return;
    }
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

void preOrder (BinaryTreeNode* root) {
    if (root == nullptr){
        return;
    }
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void postOrder (BinaryTreeNode* root) {
    if (root == nullptr){
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

void levelOrder(BinaryTreeNode* root) {
    if (root == nullptr) {
        return;
    }
    // Create a queue
    queue<BinaryTreeNode*> q;
    // Step 1: Enqueue root
    q.push(root);
   // While queue is not empty
    while (!q.empty()) {
     // Dequeue front node
        BinaryTreeNode* current = q.front();
        q.pop();
     // Process current node
        cout << current->data << " ";
      // Enqueue left child if it exists
        if (current->left) { q.push(current->left);}
      // Enqueue right child if it exists
        if (current->right) { q.push(current->right);}
    }
}
