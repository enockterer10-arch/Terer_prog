#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    float principal, rate, time, simple_interest;

    cout<<"enter principal,rate and time"<<endl;
    cin>>principal>>rate>>time;

    simple_interest=(principal*rate*time)/100;
    
    cout<<fixed<<setprecision(2)<<simple_interest;
    return 0;

}
