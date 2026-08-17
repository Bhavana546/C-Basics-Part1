/*
#include <iostream>
int main(){
    std::cout<<"Bhavana";
    return 0;}
*/
//===========================
/*
#include <iostream>
using namespace std;
int main(){
    cout<<"Bhavana";return 0;}
*/
//===========================
/*
#include <iostream>
using namespace std;
int main(){
cout<<"Bhavana"<<endl;return 0;}
*/
//===========================
/*
#include <iostream>
using namespace std;
int main(){
cout<<"Bhavana"<<"\n";return 0;}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    cout<<"Bhavana\n";return 0;}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    cout<<"Bhavana\nBhavana\nBhavana";return 0;}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    cout<<"Bhavana "<<"Bhavana"<<endl;return 0;}
*/
//===========================
/*#include<iostream>
using namespace std;
int main(){
    cout<<"Bhavana\nKolluri";return 0;}
*/
//===========================
//-----Boilerplate code-----This is the starting point of execution.
/*
#include<iostream>
using namespace std;
int main(){

    return 0;
}
*/
//===========================
//Variables,datatypes
//===========================
//Integer datatype - 4 Bytes = 32 Bits
//============================
/*
#include<iostream>
using namespace std;
int main(){
int age = 25;
cout<<"age"<<endl;
return 0;}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int age = 25;
    cout<<age<<endl;
    return 0;}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int age = 25;
    cout<<sizeof(age)<<endl;
    return 0;}
*/
//===========================
//char datatype - 1 Byte = 8 bits
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    char grade = 'A';
    cout<<grade<<endl;
    return 0;}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    char grade = 'a';
    cout<<grade<<endl;
    return 0;}
*/
//===========================
//float datatype - 4 bytes = 32 bits
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    float PI = 3.14f;
    cout<<PI<<endl;
    return 0;}
*/
//===========================
//bool datatype - 1 byte = 8 bits
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    bool isSafe = true;
    cout<<isSafe<<endl;
    return 0;}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    bool isSafe = false;
    cout<<isSafe<<endl;
    return 0;}
*/
//===========================
//double datatype - 8 bytes = 64 bits
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    double price = 100.99;
    cout<<price<<endl;
    return 0;}
*/
//===========================
//Type Casting - Converting one datatype to another datatype
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    char grade = 'A';
    int value = grade;
    cout<<value<<endl;
    return 0;}
*/
//==========================
/*
#include<iostream>
using namespace std;
int main(){
    double price = 100.99;
    int value = (int)price;
    cout<<value<<endl;
    return 0;}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<age<<endl;
    return 0;}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"Enter your age :";
    cin>>age;
    cout<<"Your age is :"<<age<<endl;
    return 0;
}
*/
//===========================
// sum of two numbers
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter a : ";
    cin>>a;
    cout<<"Enter b : ";
    cin>>b;
    int sum = a+b;
    cout<<"Sum = "<<sum<<endl;
    return 0;
}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 45;
    if(n>=0){
        cout<<"n is positive"<<endl;
        return 0;
    }
}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int n=-45;
    if(n>=0){
        cout<<"n is positive"<<endl;
    }
    else{
        cout<<"n is negative"<<endl;
    }
    return 0;
}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"Enter your age : "<<endl;
    cin>>age;
    if(age>=18){
        cout<<"You can vote"<<endl;
    }
    else{
        cout<<"You cannot vote"<<endl;
    }
    return 0;
}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<<"Enter marks : ";
    cin>>marks;
    if(marks>=90){
        cout<<"A\n";
    }
    else if(marks>=80 && marks<90){
        cout<<"B\n";}
    else{
        cout<<"C\n";
    }
    return 0;
    }
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter a character : ";
    cin>>ch;
    if(ch>=65 && ch<=90){
        cout<<"Uppercase\n";
    }
    else{
        cout<<"Lowercase\n";
    }
    return 0;
}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 45;
    cout<<(n>=0 ? "positive":"negative")<<endl;
    return 0;
}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int count = 1;
    while(count<=5){
        cout<<count<<" ";
        count++;
    }
    cout<<endl;
    return 0;
}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 3;
    for(int i=1;i<=n;i++){
        cout<<i<<" ";
    }
    cout<<endl;
    return 0;
}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    int sum = 0;
    for(int i=1;i<=n;i++){
        sum+=i;
        if(i==5){
            break;
        }
        
    }
    cout<<"Sum = "<<sum<<endl;
    return 0;
}
*/
//===========================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    int oddsum = 0;
    for(int i=1;i<=n;i++){
        if(i%2 != 0){
            oddsum+=i;
        }

    }
    cout<<"Odd Sum = "<<oddsum<<endl;
    return 0;
}
*/
//===========================
#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"Enter a number : ";
    cin>>n;
    bool isPrime = true;
    for(int i=2;i<=n/2;i++){
        if(n%i==0){
            isPrime = false;
            break;
        }}
        if(isPrime){
            cout<<"Prime number\n";
        }
        else{
            cout<<"Not a prime\n";
        }
        return 0;
    }









