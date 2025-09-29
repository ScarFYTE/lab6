#include<iostream>
using namespace std;

int main(){
    int size=10;
    int a[size];
    for(int i=0;i<size;i++){
        cout<<"Enter a Value for array ["<<i<<"] :";
        cin>>a[i];
    }
    int find;
    int count=0;
    cout<<"which integer do u want to find : ";
    cin>>find;
    for(int i=0;i<size;i++){
        if(a[i]==find)
            count++;  
    }
    if(count!=0){
        cout<<"The Number Occurs "<<count<<" times ";
    }
    else{
        cout<<"Number does not occur ";
    }
}