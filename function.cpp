#include<iostream>
using namespace std;
int add(int a,int b){
    return a + b;}
int sub(int a,int b){
    return a - b;}
int mul(int a,int b){
    return a * b;}
float div(float a,float b){
    return a / b;}  
int main()
{
    int result=add(10,20);
    int result1=sub(10,20);
    int result2=mul(10,20);
    float result3=div(10.0f,20.0f);

    cout<<"the addition of 10 and 20 is "<<result<<result1<<result2<<result3<<endl;
    return 0;
    

}