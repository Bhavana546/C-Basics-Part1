//================================
/*
#include<iostream>
using namespace std;
void printHello(){
    cout<<"Hello World"<<endl;
}
int main(){
    printHello();
    printHello();
    printHello();
    printHello();
    printHello();
    return 0;

}
*/
//================================
/*
#include<iostream>
using namespace std;
int printHello(){
    cout<<"Hello World"<<endl;
    return 3;
}
int main(){
    int val = printHello();
    cout<<"Val = "<<val<<endl;
    return 0;
}
*/
//================================
/*
#include<iostream>
using namespace std;
int sum(int a,int b){
    return a+b;
}
int main(){
    cout<<"Sum = "<<sum(10,20)<<endl;
    return 0;
}
*/
//================================
/*
#include<iostream>
using namespace std;
int minOfTwo(int a ,int b){//parameters
    if(a<b){
        return a;
    }
    else{
        return b;
    }
}
int main(){
    cout<<"Min = "<<minOfTwo(67,89)<<endl;//arguments
    return 0;
}
*/
//================================
/*
#include<iostream>
using namespace std;
int sumOfNaturalNumbers(int n){
    int sum = 0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    return sum;
}
int main(){
    cout<<"Sum = "<<sumOfNaturalNumbers(10)<<endl;
    return 0;
}
*/
//================================
/*
#include<iostream>
using namespace std;
int facto(int n){
    int fact = 1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;

    }
    int main(){
        cout<<"Factorial = "<<facto(5)<<endl;
        return 0;
    }
*/
//================================
/*
#include<iostream>
using namespace std;
int sum(int a,int b){
    a = a+10;
    b = b+10;
    return a+b;
}
int main(){
    int a = 5 , b = 4;
    cout<<"Sum = "<<sum(a,b)<<endl;
    cout<<a<<endl;
    cout<<b<<endl;
    return 0;
}
*/
//=================================
/*
#include<iostream>
using namespace std;
void changeX(int x){
    x = 2*x;
    cout<<"x = "<<x<<endl;
}
int main(){
    int x = 5;
    changeX(x);
    cout<<"x = "<<x<<endl;
    
    return 0;
}
*/
//=================================
#include<iostream>
using namespace std;
int sumdig(int n){
    int sum = 0;
    while(n>0){
    int ld = n%10;
    sum+=ld;
    n/=10;}
    return sum;
}
int main(){
    cout<<"Sum = "<<sumdig(4567)<<endl;
    return 0;
}



