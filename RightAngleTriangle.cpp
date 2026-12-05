#include<iostream>
using namespace std;
void printStar(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
void printNumIncrease(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            cout<<j+1;
        }
        cout<<endl;
    }
}
void printNumConstant(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            cout<<i+1;
        }
        cout<<endl;
    }
}
void printReverseStar(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i; j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
void printReverseNum(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i; j++){
            cout<<j+1;
        }
        cout<<endl;
    }
}
void printZero_One(int n){
    int start=1;
    for(int i=0; i<n; i++){
        if(i%2==0)start=1;
        else start=0;
        for(int j=0; j<=i; j++){
            cout<<start;
            start=1-start;
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cout<<"Enter number of rows: ";
    cin>>n;
    printStar(n);
    cout<<endl<<endl;
    printNumIncrease(n);
    cout<<endl<<endl;
    printNumConstant(n);
    cout<<endl<<endl;
    printReverseStar(n);
    cout<<endl<<endl;
    printReverseNum(n);
    cout<<endl<<endl;
    printZero_One(n);
    return 0;
}