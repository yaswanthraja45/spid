#include <iostream>
using namespace std;

int main() {
    int n=5;
    for(int i=n;i>0;i-- ){
         for(int j=1;j<=2*(n-i);j++){
            cout<<" ";
        }
        for(int k=1;k<=2*(i)-1;k++){
            cout<<"* ";
        }
        cout<<"\n";
    }
    return 0;
}