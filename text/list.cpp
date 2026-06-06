// #include <iostream>
// #include <string>
// int main(){
//     std::string s1;
//     std::string s5(5,'A');
//     std::string s6 = "hello,world";
//     std::string s7(s6,0,5);
//     std::string s9;
//     s9="hello";
//     s9.push_back('l');
//     std::cout<<s9.at(2)<<std::endl;
//     std::cout<<s9.size()<<std::endl;
//     std::cout<<s9<<std::endl;
//     for(char c:s9){
//         std::cout<<c<<" ";
//     }
// }



// #include <iostream>
// typedef int ElemType;
// typedef struct node{
//     ElemType data;
//     struct node *next;
// }Node;
// Node*initList(){
//     Node*head=new Node;
//     head->data=0;
//     head->next=NULL;
//     return head;
// }
// //头插法
// void inserthead(Node*L,ElemType e){
//     Node*p=new Node;
//     p->data=e;
//     p->next=L->next;
//     L->next=p;
// }
// //尾插法
// void inserttail(Node*tail,ElemType e){
//     Node*p=new Node;
//     p->data=e;
//     p->next=NULL;
//     tail->next=p;
// }
// //遍历
// void listNode(Node*L){
//     Node*p=new Node;
//     L->next=p;
//     while(p!=NULL){
//         std::cout<<p->data<<std::endl;
//         p=p->next;
//     }
//     std::cout<<std::endl;
// }
// //指定位置插入数据
// int insertNode(Node*L,int po,ElemType e){
//     Node*p=L;
//     int i=0;
//     while(i<po-1){
//         p=p->next;
//         i++;
//         if(p->next==NULL){
//             return 0;
//         }
//     }
//     Node *q=new Node;
//     q->data=e;
//     q->next=p->next;
//     p->next=q;
//     return 1;
// }
// //删除链表
// int deleteNode(Node*L,int po){
//     Node *p=L;
//     int i=0;
//     while(i<po-1){
//         p=p->next;
//         i++;
//         if(p->next==NULL){
//             return 0;
//         }
//         Node*q=new Node;
//         q=p->next;
//         p->next=q->next;
//         free(q);
//         return 1;

//     }

// }



// #include <iostream>
// #include <list>
// using namespace std;

// void printList(const list<int>& l, const string& msg) {
//     cout << msg;
//     for (int x : l) cout << x << " ";
//     cout << endl;
// }

// int main() {
//     list<int> l = {1, 2, 3, 4, 5};
    
//     // 访问元素（不支持随机访问）
//     cout << "第一个元素: " << l.front() << endl;  // 1
//     cout << "最后一个元素: " << l.back() << endl; // 5
    
//     // 插入元素
//     l.push_front(0);           // 头部插入: {0,1,2,3,4,5}
//     l.push_back(6);            // 尾部插入: {0,1,2,3,4,5,6}
    
//     // 删除元素
//     l.pop_front();             // 删除头部: {1,2,3,4,5,6}
//     l.pop_back();              // 删除尾部: {1,2,3,4,5}
    
//     // 获取大小
//     cout << "大小: " << l.size() << endl;  // 5
//     cout << "是否为空: " << (l.empty() ? "是" : "否") << endl;
    
//     printList(l, "当前list: ");
    
//     return 0;
// }



// #include <list>
// #include <iostream>
// using namespace std;

// int main() {
//     list<int> l = {1, 2, 2, 3, 3, 3, 4, 5, 5};
    
//     cout << "原list: "; for(int x:l) cout<<x<<" "; cout<<endl;
    
//     // 去除连续重复元素
//     l.unique();
//     cout << "去重后: "; for(int x:l) cout<<x<<" "; cout<<endl;
    
//     // 删除特定值
//     l.remove(3);
//     cout << "删除3后: "; for(int x:l) cout<<x<<" "; cout<<endl;
    
//     // 根据条件删除
//     l.remove_if([](int n) { return n % 2 == 0; });  // 删除偶数
//     cout << "删除偶数后: "; for(int x:l) cout<<x<<" "; cout<<endl;
    
//     return 0;
// }


// #include <list>
// #include <iostream>
// using namespace std;

// int main() {
//     list<int> l = {1, 2, 3, 4, 5};
    
//     cout << "原list: "; for(int x:l) cout<<x<<" "; cout<<endl;
    
//     // 反转
//     l.reverse();
//     cout << "反转后: "; for(int x:l) cout<<x<<" "; cout<<endl;
    
//     return 0;
// }



// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     vector<int> vec = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    
//     cout << "使用迭代器遍历vector: ";
//     for (vector<int>::iterator it = vec.begin(); it != vec.end(); ++it) {
//         cout << *it << " ";  // 输出: 1 2 3 4 5 6 7 8 9 10
//     }
//     cout << endl;
    
//     // 使用auto简化
//     cout << "使用auto简化: ";
//     for (auto it = vec.begin(); it != vec.end(); ++it) {
//         cout << *it << " ";
//     }
//     cout << endl;
    
//     // 修改元素
//     for (auto it = vec.begin(); it != vec.end(); ++it) {
//         *it *= 2;  // 每个元素乘以2
//     }
    
//     cout << "修改后: ";
//     for (auto it = vec.begin(); it != vec.end(); ++it) {
//         cout << *it << " ";  // 输出: 2 4 6 8 10 12 14 16 18 20
//     }
//     cout << endl;
    
//     return 0;
// }



// #include <iostream>
// #include <list>
// #include <vector>
// #include <iterator>
// using namespace std;

// int main() {
//     list<int> lst = {10, 20, 30, 40, 50};
    
//     // 获取指向第一个元素的迭代器
//     auto it = lst.begin();
//     cout << "起始位置: " << *it << endl;  // 10
    
//     // 向前移动2步
//     advance(it, 2);
//     cout << "移动2步后: " << *it << endl;  // 30
    
//     // 向后移动1步
//     advance(it, -1);
//     cout << "后退1步后: " << *it << endl;  // 20
    
//     return 0;
// }


#include <iostream>
#include <list>
using namespace std;

// 辅助函数：打印list
void printLists(const list<int>& l1, const list<int>& l2, const string& title) {
    cout << title << endl;
    cout << "l1: ";
    for (int x : l1) cout << x << " ";
    cout << "\nl2: ";
    for (int x : l2) cout << x << " ";
    cout << "\n" << endl;
}

int main() {
    // 初始化两个list
    list<int> l1 = {1, 2, 3, 4, 5};
    list<int> l2 = {10, 20, 30};
    
    printLists(l1, l2, "初始状态:");
    
    // 1. 移动整个l2到l1的指定位置
    auto it = l1.begin();
    advance(it, 2);  // it指向3
    
    l1.splice(it, l2);  // 在3之前插入l2的所有元素
    
    printLists(l1, l2, "移动整个l2后:");
    // l1: 1 2 10 20 30 3 4 5
    // l2: (空)
    
    // 重新初始化
    l1 = {1, 2, 3, 4, 5};
    l2 = {10, 20, 30};
    
    // 2. 移动单个元素
    it = l1.begin();
    advance(it, 3);  // it指向4
    
    auto elem = l2.begin();
    advance(elem, 1);  // elem指向20
    
    l1.splice(it, l2, elem);  // 将20移动到4之前
    
    printLists(l1, l2, "移动单个元素20后:");
    // l1: 1 2 3 20 4 5
    // l2: 10 30
    
    // 重新初始化
    l1 = {1, 2, 3, 4, 5};
    l2 = {10, 20, 30, 40, 50};
    
    // 3. 移动一段范围
    it = l1.begin();
    advance(it, 1);  // it指向2
    
    auto first = l2.begin();
    advance(first, 1);  // first指向20
    auto last = l2.begin();
    advance(last, 4);   // last指向50
    
    l1.splice(it, l2, first, last);  // 将[20,30,40)移动到2之前
    
    printLists(l1, l2, "移动范围[20,30,40)后:");
    // l1: 1 20 30 40 2 3 4 5
    // l2: 10 50
    
    return 0;
}