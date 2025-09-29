#include<iostream>
using namespace std;
int main(){
    int size =5;
    double common[size];
    int ccount=0;
    double arr1[size];
    double arr2[size];
    for(int i=0;i<size;i++){
        cout<<"Enter Value for Student "<<i+1<<" : ";
        cin>>arr1[i];
    } 
    for(int i=0;i<size;i++){
        cout<<"Enter Value for Student "<<i+1<<" : ";
        cin>>arr2[i];
    }   
    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            if(arr1[i]==arr2[j]){
                common[ccount]=arr1[i];
                ccount++;
            }
        }
    }
    
        cout<<"Common Values are : "<<endl;
    for(int i=0;i<ccount;i++){
        cout<<common[i]<<endl;
    }

}