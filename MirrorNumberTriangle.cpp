#include<iostream>
using namespace std;
void print(int n){
    int space=2*(n-1);
    for(int i=0; i<n; i++){
        
        //Number
        for(int j=0; j<=i; j++){
            cout<<j;
        }

        //Space
        for(int j=0; j<space; j++){
            cout<<" ";
        }

        //Number
        for(int j=i; j>=0; j--){
            cout<<j;
        }
        cout<<endl;
        space-=2;
    }

}
int main(){
    int n;
    cout<<"Enter number of rows:";
    cin>>n;
    print(n);
    return 0;
}