#include <bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node* left;
    Node* right;
    vector<int> path;
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};
class BinaryTree {
    private:
        Node* root;
        void printInOrder(Node* node, int space = 0, int indent = 4) {
            if (node == nullptr) {
                return;
            }
            space += indent; // Increase distance between levels

            printInOrder(node->right, space, indent); // Process right child first

            std::cout << std::endl;
            for (int i = indent; i < space; i++) {
                std::cout << " ";
            }
            std::cout << node->data << std::endl;

            printInOrder(node->left, space, indent); // Process left child
        }
    ;
    public:
        BinaryTree(vector<int>& values) {
            if (values.empty()) {
                root = nullptr;
            }
            root = new Node(values[0]);
            queue<Node*> q;
            q.push(root);
            int i = 1;
            while (!q.empty() && i < values.size()) {
                Node* current = q.front();
                q.pop();
                if (i < values.size()) {
                    current->left = new Node(values[i]);
                    q.push(current->left);
                    i++;
                }
                if (i < values.size()) {
                    current->right = new Node(values[i]);
                    q.push(current->right);
                    i++;
                }
            }
        }
        Node* getNodeByPath(vector<int> path) {
            Node* current = root;
            for (int i = 0; i < path.size(); i++) {
                current = path[i] == 1 ? current->right : current->left;
            }
            return current;
        }
        void print() {
            printInOrder(root);
        }
        Node* getRoot() {
            return root;
        }
        ;
};
int main() {
    vector<int> values = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    BinaryTree tree(values);
    Node* root = tree.getRoot();
    tree.print();
    vector<int> path = {0, 1, 0};
    Node* node = tree.getNodeByPath(path);
    cout << node->data << endl;
    return 0;
}
