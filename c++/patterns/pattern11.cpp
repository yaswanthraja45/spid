#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        if(i%2==0){
            for(int j=1;j<=i/2;j++){
                cout<<"0 1 ";
            }
            cout<<"\n";
        }
        else{
             cout<<"1 ";
             for(int j=1;j<=(i-1)/2;j++){
                cout<<"0 1 ";
             }
             cout<<"\n";
        }
    }
    return 0;
}