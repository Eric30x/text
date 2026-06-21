// #include <iostream>
// using namespace std;
// typedef int ElemType;
// typedef struct node{
//     ElemType data;
//     struct node*next;
// }node;
// typedef struct stack{
//     node*head;
//     int count;
// }stack;
// stack *initstack(){
//     stack*Stack=new stack;
//     Stack->head=new node;
//     Stack->head->next=nullptr;
//     Stack->count=0;
//     return Stack;   
// }
// void push(stack*Stack,ElemType e){
//     node*p=new node;
//     p->data=e;
//     p->next=Stack->head->next;
//     Stack->head->next=p;
//     Stack->count++;
// }
// ElemType pop(stack*Stack){
//     node*p=new node;
//     p=Stack->head->next;
//     ElemType value=p->data;
//     Stack->head->next=p->next;
//     delete(p);
//     Stack->count--;
//     return value;
// }
// void printstack(stack*Stack){
//     node*p=Stack->head->next;
//     while(p!=nullptr){
//         cout<<p->data<<",";
//         p=p->next;
//     }
//     cout<<endl<<"栈大小:"<<Stack->count;
// }
// int main(){
//     stack*Stack=initstack();
//     push(Stack,70);
//     push(Stack,80);
//     push(Stack,11);
//     printstack(Stack);
//     cout<<endl;
//     pop(Stack);
//     printstack(Stack);
// }


#include <iostream>
#include <stack>
#include <vector>
#include <queue>
#include <list>
using namespace std;
int main(){
    stack<int> s;                 // 存储整数的栈
    stack<string> s2;              // 存储字符串的栈
    stack<double, vector<double>> s3; // 使用vector作为底层容器
    s.push(10);
    s.push(20);
    s.push(30);
    cout<<"栈的大小:"<<s.size()<<endl;
    cout<<"栈顶元素:"<<s.top()<<endl;
    s.pop();
    cout<<"弹出后栈顶:"<<s.top()<<endl;
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    queue<int> x;
    queue<string> x1;
    queue<int,list<int>> x3;
    x.push(10);
    x.push(20);
    x.push(30);

}