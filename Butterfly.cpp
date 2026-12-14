#include<iostream>
using namespace std;
void print(int n){
    int spaces=2*n-2;
    for(int i=0; i<n*2-1; i++){
        int stars=i;
        if(i>=n) stars=2*n-i-1;
        else stars=i+1;
        //stars
        for(int j=0; j<stars; j++){
            cout<<"*";
        }
        //spaces
        for(int j=0; j<spaces; j++){
            cout<<" ";
        }
        //stars
        for(int j=0; j<stars; j++){
            cout<<"*";
        }
        cout<<endl;
        if(i>=n-1) spaces+=2;
        else spaces-=2;
    }
}
int main(){
    int n;
    cout<<"Enter number of rows: ";
    cin>>n;
    print(n);
    return 0;
}