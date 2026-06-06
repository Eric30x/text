#include <iostream>
using namespace std;
struct Node{
    int data;
    Node*left;
    Node*right;
    int latg;
    int ratg;
    Node(int val){
        data=val;
        left=right=nullptr;
        latg=ratg=0;
    }
};
void createThread(Node*root){
    if(root==nullptr)return ;
    Node*pre=nullptr;
    createThread(root->left);
    if(root->left==nullptr){
        root->left=pre;
        root->latg=1;
    }
    if(pre!=nullptr&&root->right==nullptr){
        pre->right=root;
        pre->ratg=1;
        pre = root;
        createThread(root->right);
    }
}
//先到最左
//访问当前
//有线索 → 直接跳
//没线索 → 去右子树最左
// void inorderThread(Node* root) {
//     Node* curr = root;
//     // 1️⃣ 先找到最左节点（中序起点）
//     while (curr && curr->latg == 0) {
//         curr = curr->left;
//     }
//     while (curr) {
//         // 2️⃣ 访问当前节点
//         cout << curr->data << " ";
//         // 3️⃣ 如果是线索 → 直接走后继
//         if (curr->ratg == 1) {
//             curr = curr->right;
//         } else {
//             // 4️⃣ 否则去右子树的最左节点
//             curr = curr->right;
//             while (curr && curr->latg == 0) {
//                 curr = curr->left;
//             }
//         }
//     }
// }
void inorderThread(Node* root){
    Node*curr=root;
    while(curr&&curr->latg==0){
        curr = curr->left;
    }
    while(curr){
        cout<<curr->data<<endl;
        if(curr->ratg=1){
            curr=curr->right;
        }
        else{
            curr=curr->right;
            while(curr&&curr->latg==0){
                curr=curr->left;
            }
        }
    }
}

