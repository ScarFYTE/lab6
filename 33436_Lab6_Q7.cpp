#include<iostream>
#include<string>
using namespace std;

int main(){
    int n;
    cout<<"Enter a Number greater than 1000: ";
    cin>>n;
    if(n<1000){
        cout<<"Invalid Input ";
        return 1;
    }
    int temp=n;
    int dcount=0;

    while(temp>0){
        dcount++;
        temp/=10;
    }
    cout<<"total number of digits ="<<dcount<<endl;
    int digitalroot=n;
    
    while (digitalroot>=10)
    {
        int sum=0;
        int cnum=digitalroot;
        while(cnum>0){
            sum+=cnum%10;
            cnum /=10;
        }
        digitalroot=sum;
    }
    cout<<"digital Root ="<<digitalroot<<endl;
    
    return 0;
}