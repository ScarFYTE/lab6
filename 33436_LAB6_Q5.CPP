#include<iostream>
using namespace std;
int main(){
    int size =10;
    int fcount=0;
    int pcount=0;
    int temp=0;
    int psum=0;
    int fsum=0;
    double pass[size];
    double fail[size];
    for(int i=0;i<size;i++){
        cout<<"Enter Marks for Student 1 : ";
        cin>>temp;
        if(temp==-1){
            return 0;
        }
        if(temp>=5 && temp<=10){
            pass[pcount]=temp;
            pcount++;
        }
        else{
            fail[fcount]=temp;
            fcount++;
        }
    }
    cout<<"Values of Array 1 are = || ";
    for(int i=0;i<pcount;i++){
        cout<<pass[i]<<"||";
    }
    cout<<endl;
    
    cout<<"Values of Array 2 are = || ";
    for(int i=0;i<fcount;i++){
        cout<<fail[i]<<"||";
    }
    cout<<endl;
    for(int i=0;i<pcount;i++){
        psum=psum+pass[i];
    }
    
    for(int i=0;i<fcount;i++){
        fsum=fsum+fail[i];
    }
    double pavg=psum/pcount;
    double favg=fsum/fcount;
    cout<<"average of array 1 is : "<<pavg<<endl;
    cout<<"average of array 2 is :"<<favg;
}