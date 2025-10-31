#include <iostream>
using namespace std;
int main() {
int num;
bool isprime= true;
cout<<"Enter your number: "<<endl;
cin>>num;
if(num<=1){
    cout<<"Invalid Input"<<endl;
    isprime=false;
}else if(num==2 || num==3){
    cout<<"prime"<<endl;
}else{
    for(int i=2; i<=(num/2);i++){
        if(num%i==0){
            cout<<"not a prime number"<<endl;
            isprime=false;
            break;
        }
    }
}
if(isprime){
    cout<<num<<" is a prime number"<<endl;
}
    return 0;
}