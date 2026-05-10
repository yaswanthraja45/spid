#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int>v;
    v.push_back(5);
    v.push_back(10);
    v.push_back(15);
    v.push_back(20);
    v.push_back(25);
    v.push_back(30);
    for(auto it=v.begin();it != v.end();it++){
        cout<<*(it)<<" ";
    }
    cout<<"\n";
    v.erase(v.begin()+2,v.begin()+4);
    for(auto it=v.begin();it != v.end();it++){
        cout<<*(it)<<" ";
    }
    cout<<v.empty();
    return 0;
}