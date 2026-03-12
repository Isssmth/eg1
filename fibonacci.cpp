#include <iostream.h>
using namespace std;
int fib(int n)
{   
    a = 0;
    b = 1;
    cout<<a<<b;
    for (int i=2;i<n;i++){
    
    c = a+b;
    cout<<c;
    a=b;
    b=c;}
}

int main()
{
    int n;
    cout<<"enter N";
    cin>>n;
    cout<<"fibonacci series until n: ";
    fib(n)
}