#include<iostream>
using namespace std;
void printStraight(int n){
    for(int i=0; i<n; i++){
        //Space
        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }

        //Star
        for(int j=0; j<2*i+1; j++){
            cout<<"*";
        }

        //Space
        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }

        cout<<endl;
    }
}

void printReverse(int n){
    for(int i=0; i<n; i++){
        //Space
        for(int j=0; j<i; j++){
            cout<<" ";
        }

        //Star
        for(int j=0; j<2*n-(2*i+1); j++){
            cout<<"*";
        }

        //Space
        for(int j=0; j<=i; j++){
            cout<<" ";
        }

        cout<<endl;
    }
}
void printforward_Reverse(int n){

        for(int i=0; i<n; i++){
        //Space
        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }

        //Star
        for(int j=0; j<2*i+1; j++){
            cout<<"*";
        }

        //Space
        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }

        cout<<endl;
    }

    for(int i=0; i<n; i++){
        //Space
        for(int j=0; j<i; j++){
            cout<<" ";
        }

        //Star
        for(int j=0; j<2*n-(2*i+1); j++){
            cout<<"*";
        }

        //Space
        for(int j=0; j<i; j++){
            cout<<" ";
        }

        cout<<endl;
    }
}
void print1toOnward(int n){
    int num=1;
    for(int i=0; i<n; i++){
        for(int j=0; j<i; j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
}
void printCh(int n){
    for(int i=0; i<n; i++){
        char ch='A';
        for(int j=0; j<i; j++){
            cout<<ch;
            ch++;
        }
        cout<<endl;
    }
}
void printReverseCh(int n){
    for(int i=0; i<n; i++){
        for(char ch='A'; ch<'A'+(n-i); ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}
void printConstantCh(int n){
    for(int i=0; i<n; i++){
        char ch='A'+i;
        for(int j=0; j<=i; j++){
            cout<<ch;
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cout<<"Enter number of rows: ";
    cin>>n;
    printStraight(n);
    cout<<endl<<endl;
    printReverse(n);
    cout<<endl<<endl;
    printforward_Reverse(n);
    cout<<endl<<endl;
    print1toOnward(n);
    cout<<endl<<endl;
    printCh(n);
    cout<<endl<<endl;
    printReverseCh(n);
    cout<<endl<<endl;
    printConstantCh(n);
    return 0;
}