#include<bits/stdc++.h>
using namespace std;
int main(){
    // pair<int, int> arr[] = {{9,1}, {8, 6}, {5,9}};
    // cout<<arr[1].first<<" "<<arr[0].second<<endl;

    // vector<int>v(5,100);
    // v.push_back(6);
    // cout<<v[5]<<endl;
    // v.erase(v.begin(), v.begin()+2);
    
    // for(auto it = v.begin();it!=v.end();it++){
    //     cout<<*(it)<<endl;
    //}


    // vector<int>v(2,100);
    // v.insert(v.begin(),233);
    // v.insert(v.begin()+2,2,10);
    // for(auto it=v.begin();it!=v.end();it++){
    //     cout<<*(it)<<endl;
    // }
    // cout<<v.size();
    // v.clear();
    

    // stack<int>st;
    // st.push(4);
    // st.push(3);
    // st.push(1);
    // st.push(9);
    // cout<<st.top();
    // st.pop();
    // cout<<st.top();
    // cout<<st.size();
    
    // map<int,int>mp;
    // mp.insert({1,2232});
    // mp.insert({2,244});
    // mp.insert({3,23565});
    // mp.insert({18, 7098});
    // mp.insert({4,546});
    // mp.insert({5,1322});
    
    // for(auto it:mp){
    //     cout<<it.first<<" "<<it.second<<endl;
    // }


    // vector<int>v(5);
    // v.push_back(4);
    // v.push_back(3);
    // v.push_back(1);
    // v.push_back(9);
    // v.push_back(2);
    
    // sort(v.begin(), v.end());
    // cout<<"after sorting"<<endl;
    // for(auto it=v.begin();it!=v.end();it++){
    //     cout<<*(it)<<" ";
    // }
    vector<int>v(5);
    v.push_back(16);
    v.push_back(36);
    v.push_back(6);
    v.push_back(5);
    v.push_back(56);
    int maxi = *max_element(v.begin(), v.end());
    int mini = *min_element(v.begin(), v.end());
    cout<<mini<<endl;
    cout<<maxi<<endl;
    return 0; 
}