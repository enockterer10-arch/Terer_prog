#include<iostream>
using namespace std;
float simple_interest(float p,float r, float t){
    float s=p*r/100*t;
    return s;
}
int main(){
    float p,r,t,s;
    cout<<"enter principle="<<endl;
    cin>>p;
    cout<<"enter rate="<<endl;
    cin>>r;
    cout<<"enter time="<<endl;
    cin>>t;
    cout<<"simple interest="<<simple_interest(p,r,t);
} 
