#include<iostream>
#include<cmath>
using namespace std;
float volume(float r){

float v=4/3*M_PI*pow(r,3);
return v;
}
int main(){
    float r;
    cout<<"enter radius="<<endl;
    cin>>r;
    cout<<"the volume is="<<volume(r);
    return 0;
}
