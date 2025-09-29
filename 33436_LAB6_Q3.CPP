#include<iostream>
using namespace std;

int main(){
    int size=6;
    int a[size];
    bool sym=true;
    for(int i=0;i<size;i++){
        cout<<"Enter value for index["<<i<<"]";
        cin>>a[i];
    }
    int r;
    for(int i =0;i<size;i++){
        r=size-1-i;
        if(a[i]!=a[r]){
            sym=false;
        }
    }
    if(sym){
        cout<<"it is symetric";
    }
    else{
        cout<<"It is asymmetric ";
    }

}