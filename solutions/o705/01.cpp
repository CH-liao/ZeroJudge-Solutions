#include <bits/stdc++.h>
using namespace std;

struct Node {
    long long val;
    Node* left;
    Node* right;
    Node(long long v) : val(v), left(nullptr), right(nullptr) {}
};

Node* arrToNode(const vector<long long>& arr, int index) { 
    if (index >= arr.size()) {
        return nullptr;
    }

    Node* root = new Node(arr[index]);

    root->left = arrToNode(arr, 2 * index + 1);
    root->right = arrToNode(arr, 2 * index + 2);

    return root;
}

void printRotatedTree(Node* root, int space = 0, int indent = 2) { 
    if (root == nullptr) {
        return;
    }

    space += indent;

    printRotatedTree(root->right, space);

    cout << "\n";
    cout << setw(space) << root->val << "\n";

    printRotatedTree(root->left, space);
}

int main() 
{
    cin.tie(0)->sync_with_stdio(0);
    vector<long long> arr;
    long long n; 

    while (cin >> n) 
        arr.push_back(n);
    
    Node* root = arrToNode(arr, 0);

    printRotatedTree(root);
}
