// #define MAXSIZE 100
// #include <iostream>
// using namespace std;
// typedef int ElemType;
// typedef struct {
//     ElemType data[MAXSIZE];
//     int front=0;
//     int rear=0;
// }Queue;
// void initqueue(Queue*queue){
//     queue->front=0;
//     queue->rear=0;
// }
// bool isEmpty(Queue*queue){
//     if(queue->front==queue->rear){
//         return true;
//     }
//     return false;
// }
// ElemType pop(Queue*queue){
//     ElemType e=queue->data[queue->front];
//     queue->front++;
//     cout<<e;
//     return e;
// }
// int push(Queue*queue,ElemType e){
//     if(queue->front>0){
//         int step=queue->front;
//         for(int i=step;i<=queue->rear;i++){
//             queue->data[i-step]=queue->data[i];
//         }
//         queue->front=0;
//         queue->rear=0;
//         return 1;
//     }
//     else{
//         return 0;
//     }
// }
// int equeue(Queue*queue,ElemType e){
//     if(queue->front>=MAXSIZE-1){
//         if(!push){
//             cout<<"满了"<<endl;
//         }
//     }
//     queue->data[queue->rear]=e;
//     queue->rear++;
//     return 1;
// }
// void print(Queue*queue){
//     for(int i=queue->front;i<queue->rear;i++){
//         cout<<queue->data[i]<<",";
//     }
// }
// int main(){
//     Queue*queue=new Queue;
//     initqueue(queue);
//     equeue(queue,10);
//     equeue(queue,20);
//     equeue(queue,30);
//     print(queue);
//     cout<<endl<<"删掉了:";
//     pop(queue);
//     cout<<endl;
//     print(queue);

// }
#include <queue>
#include <list>
#include <iostream>
using namespace std;
int main(){
    queue<int> x;
    queue<string> x1;
    queue<int,list<int>> x3;
    x.push(10);
    x.push(20);
    x.push(30);
    cout<<"队列的大小:"<<x.size()<<endl;
    cout<<"队列头部:"<<x.front()<<endl;
    cout<<"队列尾部:"<<x.back()<<endl;
    x.pop();
    cout << "出队后队首: " << x.front() << endl;  // 输出: 20
    
    // 遍历队列（注意：这会清空队列）
    while (!x.empty()) {
        cout << x.front() << " ";
        x.pop();
    }
    // 输出: 20 30

}