#include<bits/stdc++.h>
using namespace std;
int main(){
    // array<int,5>a={1,2,3,4,5};
    // cout<<a.at(3)<<endl;
    // cout<<a.size()<<endl;
    // cout<<a.empty()<<endl;
    // a[0]=11;
    // cout<<a.front()<<endl;
    // cout<<a.back()<<endl;

    // vector<int>v(5);
    // for(int i:v){
    //     v.push_back(i);
    // }
    // for(int i:v){
    //     cout<<i<<" ";
    // }
    
    // deque<int>d;
    // d.push_back(5);
    // d.push_back(7);
    // d.push_front(3);
    // d.push_front(1);
    // for(int i:d){
    //     cout<<i<<" ";
    // }
    // cout<<endl;
    // d.pop_front();
    // cout<<d.size()<<endl;
    // for(int i:d){
    //     cout<<i<<" ";
    // }
    // cout<<endl;
    // cout<<*d.begin()<<endl;
    // cout<<d.at(2)<<endl;
    // d.erase(d.begin(),d.begin()+2);
    // for(int i:d){
    //     cout<<i<<" ";
    // }

    // list<int>l;
    // l.push_back(7);
    // l.push_back(5);
    // l.push_back(3);
    // l.push_back(1);
    // for(int i:l){
    //     cout<<i<<" ";
    // }
    // cout<<endl;
    // list<int> n(l);
    // cout<<endl;
    // for(int i:n){
    //     cout<<i<<" ";
    //        }
    
    // stack<string>s;
    // s.push("hello");
    // s.push("nistha ");
    // s.push("this");
    // s.push("side!");
    // cout<<s.top()<<endl;
    // cout<<s.size()<<endl;
    // s.pop();
    // cout<<s.top();
    //     cout<<s.size()<<endl;
    // priority_queue<int>maxi;
    // maxi.push(1);
    // maxi.push(2);
    // maxi.push(7);
    // maxi.push(9);
    // int m=maxi.size();
    // cout<<m<<endl;
    // for(int i=0;i<m;i++){
    //     cout<<maxi.top()<<" ";
    //     maxi.pop();
    // }
    // cout<<endl;
    // priority_queue<int,vector<int>,greater<int>>mini;
    // mini.push(1);
    // mini.push(3);
    // mini.push(7);
    // mini.push(9);
    // int n=mini.size();
    // cout<<n<<endl;
    // for(int i=0;i<n;i++){
    //     cout<<mini.top()<<" ";
    //     mini.pop();
    //     }
    //     cout<<maxi.empty()<<" "<<mini.empty();


    // set<int>st;
    // st.insert(3);
    // st.insert(2);
    // st.insert(4);
    // st.insert(5);          
    // st.insert(3);                
    // st.insert(5);
    // st.insert(4);
    // st.insert(2);
    // st.insert(1);
    // for(int i:st){
    //     cout<<i<<" ";
    // }
    
    // cout<<endl;
    // cout<<st.size()<<endl;
    // st.erase(st.begin());
    // for(int i:st){
    //     cout<<i<<" ";
    // }
    // cout<<endl<<st.size()<<endl;
    // cout<<st.count(5)<<endl;
    // set<int>::iterator it=st.find(3);
    // for(auto i=it;i!=st.end();i++){
    //     cout<<*i<<" ";
    // }

    // map<int,string>m;
    // m[111]="nistha";
    // m[23]="ram";
    // m[8]="shreya";
    // for(auto i:m){
    //     cout<<i.first<<" "<<i.second<<endl;
    // }

    // string s="nistha";
    // reverse(s.begin(),s.end());
    // cout<<s<<endl;

    vector<int>v={4,6,3,2};
    sort(v.begin(),v.end());
    for(int i:v){
        cout<<i<<" ";
    }
    cout<<endl;
    rotate(v.begin(),v.begin()+2,v.end());
    for(int i:v){
        cout<<i<<" ";
    }
    return 0;
}