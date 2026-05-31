#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    float discount,amount;
    cout<<"enter amount="<<endl;
    cin>>amount;

    if(amount>10000){
        discount=amount*10/100;
    }
    else if(amount>=5000 && amount<=10000){
        discount=amount*5/100;
    }
    else{cout<<"no discount";}
cout<<fixed<<setprecision(2)<<discount;
}