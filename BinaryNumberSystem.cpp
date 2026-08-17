/*
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a decimal number : ";
    cin>>n;
    string  ans = "";
    while(n>0){
        int rem = n%2;
        ans = to_string(rem) + ans;
        n = n/2;
    }
    cout<<"Binary equivalent : "<<ans<<endl;
    return 0;
}
*/
//===================================
/*
#include<iostream>
using namespace std;

void decToBin(int n){
    int ans = 0;
    int pow = 1;
    while(n>0){
        int rem = n%2;
        ans = ans + rem*pow;
        pow*=10;
        n=n/2;
    }
    cout<<"Binary equivalent : "<<ans<<endl;
    }
int main(){
    int n;
    cout<<"Enter a decimal number : ";
    cin>>n;
    decToBin(n);
    return 0;
}
*/
//===================================
#include<iostream>
using namespace std;
void decToBin(int n){
    int ans = 0;
    int pow = 1;
    while(n>0){
        int ld = n%10;
        ans = ans + ld*pow;
        pow*=2;
        n=n/10;
    }
    cout<<"Decimal equivalent : "<<ans<<endl;
}
int main(){
    int n;
    cout<<"Enter a binary number : ";
    cin>>n;
    decToBin(n);
    return 0;
}