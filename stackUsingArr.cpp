# include<iostream>
#include<vector>
#include<stack>
using namespace std;

class Stack{
    vector<int> arr;

    public: 

    void push(int val){
        arr.push_back(val);
    }

    void pop(){
        arr.pop_back();
    }

    int top(){
        return arr[arr.size()-1]; 
    }

    bool empty(){
        return arr.size() == 0;
    }

    void middleDelete(){
        int mid = arr.size()/2;
        for(int i=mid; i<arr.size()-1; i++){
            swap( arr[i] ,arr[i+1]);
        }
        pop();
        
    }
};
void findmiddle(stack<int>s){ //o(n)
    int size=s.size();
    int mid=size/2;
    while(mid--){
        s.pop();

    }
    cout<<s.top();
}

int main(){
    stack<int> s; 
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.middleDelete();

    

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
return 0;

}