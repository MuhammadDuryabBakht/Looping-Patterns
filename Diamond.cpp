#include<iostream>
using namespace std;
void print(int n){
    for(int i=0; i<2*n-1;i++){
        int star=i;
        if (i>n) star=2*n-i;
        for(int j=0; j<=star; j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
void printHollowDiamond(int n){
    // Upper half
    int upperspaces=0;
    for(int i=0; i<n; i++){

        //stars
        for(int j=0; j<n-i; j++){
            cout<<"*";
        }

        //spaces
        for(int j=0; j<upperspaces; j++){
            cout<<" ";
        }

        //stars
        for(int j=0; j<n-i; j++){
            cout<<"*";
        }

        upperspaces+=2;
        cout<<endl;
    }
    // Lower half

    int lowerSpaces=2*n-2;
    for(int i=0; i<n; i++){
        //stars
        for(int j=0; j<=i; j++){
            cout<<"*";
        }

        //spaces
        for(int j=0; j<lowerSpaces; j++){
            cout<<" ";
        }

        //stars
        for(int j=0; j<=i; j++){
            cout<<"*";
        }
        cout<<endl;
        lowerSpaces-=2;
    }
}
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    print(n);
    cout<<endl<<endl;
    printHollowDiamond(n);
    return 0;
}