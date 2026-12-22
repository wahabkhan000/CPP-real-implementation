#include<iostream>
#include<queue>

class Node{
    public:
    int data{};
    Node* left{};
    Node* right{};

    Node(int _data){
        data = _data;
        left = nullptr;
        right = nullptr;
    }
};

int main(){
    std::queue<Node*> Queue;
    
    int value{};
    std::cout<<"Enter value for root: \n";
    std::cin>>value;
    if(value == -1){
        return 0;
    }
    Node* root = new Node(value);
    Queue.push(root);

    while (!Queue.empty()){
        int first{}, second{};
        Node* temp = Queue.front();
        std::cout<<"Enter value for left of "<< temp->data <<": \n";
        std::cin>>first;
        if(first != -1){
            temp->left = new Node(first);
            Queue.push(temp->left);
        }
        std::cout<<"Enter value for right of "<< temp->data <<": \n";
        std::cin>>second;
        if(second != -1){
            temp->right = new Node(second);
            Queue.push(temp->right);
        }
        Queue.pop();
    }
    return 0;
}