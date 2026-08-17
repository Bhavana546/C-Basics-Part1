//O(n^3)-Print all possible Subsets
//===================================
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n = 5;
    int arr[5]={-1,2,3,4,-5};
    for(int st=0;st<n;st++){
        for(int end = st;end<n;end++){
            for(int i=st;i<=end;i++){
                cout<<arr[i];
            }
            cout<<" ";
            
        }
        cout<<endl;
    }
    return 0;

}
*/
//========================================
//O(n^2)
//========================================
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n = 5;
    int arr[5]={-1,2,3,4,-5};
    int ms = INT_MIN;
    for(int st=0;st<n;st++){
        int cs = 0;
        for(int end=st;end<n;end++){
            cs+=arr[end];
            ms = max(cs,ms);
        }
    }
    cout<<"Max Subarray Sum = "<<ms<<endl;
    return 0;
}
*/
//========================================
//O(n)-Kandane's Algorithm-Q53-LeetCode
//=========================================
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n = 5;
    int arr[n]={-1,2,3,4,-5};
    int cs = 0;
    int ms = INT_MIN;
    for(int i : arr){
        cs+=i;
        ms = max(cs,ms);
        if(cs<0){
            cs=0;
        }
    }
    cout<<"Max Subarray sum = "<<ms<<endl;
    return 0;
    
}