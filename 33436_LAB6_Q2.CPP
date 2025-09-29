#include<iostream>

using namespace std;
int main(){
    const double diff=0.1,base=3.14;
    int size=6;
    double arr[size];
    for(int i=0;i<size;i++){
       arr[i]=base + i *diff;
    }
    for(int i=0;i<size -1 ;i++){
        for(int j=i+1;j<size ; j++){
            if(arr[i]<arr[j]){
                float temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    for(int i=0;i<size;i++){
        cout<<arr[i]<<endl;
    }
}