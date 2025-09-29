#include<iostream>
#include<random>
#include<time.h>
using namespace std;
int main(){
    srand(time(0));
    int size=6;
    float a[size];
    float sum=0;
    for(int i=0;i<size;i++){
        a[i]= (double) rand()/RAND_MAX;
    }
    for(int i=0;i<size;i++){
        sum=sum+a[i];
    }
    float avg=sum/size;
    for(int i=0;i<size;i++){
        cout<<"Array elements are : "<<a[i]<<endl;
    }

    cout<<"Sum is : "<<sum;
    cout<<"Avg is : "<<avg;
    
    return 0;
}