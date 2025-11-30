#include <iostream>
#include <unordered_set>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

bool checkDuplicatesHelper(Node* root, unordered_set<int>& seen) {
    if (root == nullptr) return false;
    if (seen.find(root->data) != seen.end())
        return true;
    seen.insert(root->data);
    return checkDuplicatesHelper(root->left, seen) ||
           checkDuplicatesHelper(root->right, seen);
}

bool treeHasDuplicates(Node* root) {
    unordered_set<int> seen;
    return checkDuplicatesHelper(root, seen);
}

void printTree(Node* root) {
    if (!root) return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        cout << curr->data << " ";
        if (curr->left) q.push(curr->left);
        if (curr->right) q.push(curr->right);
    }
    cout << "\n";
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(2);

    printTree(root);

    if (treeHasDuplicates(root))
        cout << "Duplicates Found\n";
    else
        cout << "No Duplicates\n";

    return 0;
}
