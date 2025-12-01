#include<bits/stdc++.h>
using namespace std;

int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;

    cout<<"Output: ";
    for(int i=1; i<=num; i++) {
        cout<<(2 * i - 1);
        if (i != num) {
            cout << ", ";
        }
    }

    return 0;
}
