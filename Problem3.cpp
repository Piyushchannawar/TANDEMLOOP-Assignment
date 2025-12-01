#include<bits/stdc++.h>
using namespace std;

int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;

    int limit;

    if(num % 2 == 0) {
        limit=num-1;
    } else {
        limit=num;
    }

    cout<<"Output: ";
    for(int i=1;i<=2 * limit- 1; i+= 2) {
        cout<<i;
        if (i < 2 * limit- 1) cout << ", ";
    }

    return 0;
}
