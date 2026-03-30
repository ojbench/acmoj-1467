#include<bits/stdc++.h>
using namespace std;

struct MAX_HEAP{
public:
    priority_queue<int,vector<int>>Q,D;
    void push(int x){
        Q.push(x);
    }
    void erase(int x){
        D.push(x);
    }
    int top(){
        while(!D.empty()&&Q.top()==D.top()){
            Q.pop();
            D.pop();
        }
        if(!Q.empty()) {
            return Q.top();
        }
        return -1;
    }
    void pop(){
        while(!D.empty()&&Q.top()==D.top()){
            Q.pop();
            D.pop();
        }
        Q.pop();
    }
};
struct MIN_HEAP{
    priority_queue<int,vector<int>,greater<int>>Q,D;
    void push(int x){
        Q.push(x);
    }
    void erase(int x){
        D.push(x);
    }
    int top(){
        while(!D.empty()&&Q.top()==D.top()){
            Q.pop();
            D.pop();
        }
        if(!Q.empty()) {
            return Q.top();
        }
        return -1;
    }
    void pop(){
        while(!D.empty()&&Q.top()==D.top()){
            Q.pop();
            D.pop();
        }
        Q.pop();
    }
};
MAX_HEAP H1;
MIN_HEAP H2;
struct ele{
    bool on=true;
    int place=0;
};
void change(ele&element){
    if(element.on){
        if(H2.Q.empty()){
            int tmp=H1.top();
            if(tmp==-1)return;
            else {
                element.on=false;
                element.place = tmp;
            }
            H1.pop();
        }
        else{
            int now=H2.top();
            if(now==-1){
                int tmp=H1.top();
                if(tmp==-1)return;
                else{
                    element.on=false;
                    element.place=tmp;
                }
                H1.pop();
            }
            else{
                element.place=now;
                H2.pop();
            }
        }
    }
    else{
        if(H1.Q.empty()){
            int tmp=H2.top();
            if(tmp==-1)return;
            else{
                element.on=true;
                element.place=tmp;
            }
            H2.pop();
        }
        else{
            int now=H1.top();
            if(now==-1){
                int tmp=H2.top();
                if(tmp==-1)return;
                else {
                    element.on=true;
                    element.place=tmp;
                }
                H2.pop();
            }
            else{
                element.place=now;
                H1.pop();
            }
        }
    }
}
void add(ele&element,int x){
    if(x>element.place){
        H2.push(x);
    }
    else{
        H1.push(x);
    }
}
void erase(ele&element,int x){
    if(x>element.place){
        H2.erase(x);
    }
    else{
        H1.erase(x);
    }
}
int main(){
    int n,p;
    string s;
    ele element;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        cin>>s;
        if(s=="action"){
            change(element);
        }
        else if(s=="add"){
           scanf("%d",&p);
           add(element,p);
        }
        else if(s=="cancel"){
            scanf("%d",&p);
            erase(element,p);
        }
        else{
            printf("%d\n",element.place);
        }
    }
}