#include<iostream>
using namespace std;
float simple_interest(float p,float r, float t){
    float s=p*r/100*t;
    return s;
}
int main(){
    float p,r,s,t;
    cout<<"enter principle,rate and time="<<endl;
    cin>>p>>r>>t;
    cout<<"the simple interest is="<<simple_interest(p,r,t);
}