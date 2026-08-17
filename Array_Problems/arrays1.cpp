//================================
//Array Syntax
//================================
/*#include<iostream>
using namespace std;
int main(){
    //Array Declaration
    int arr[5];
    //Values Assignement
    int arr1[5]={23,45,67,89,90};
    double price[]={23.45,45.67,67.89};//automatically size of array is calculated by the num of values
    //Accessing the elements in an Array-starts from index 0
    cout<<arr1[0]<<endl;
    cout<<price[1]<<endl;
    return 0;

}*/
//===================================
//Loops on Arrays
//===================================
/*
#include<iostream>
using namespace std;
int main(){
    int marks[5]={23,45,67,89,90};
    int sz1=sizeof(marks);//size of array in bytes
    cout<<"Size of array in bytes: "<<sz1<<endl;
    int sz2 = sizeof(marks)/sizeof(int);//size of array
    cout<<"Size of array: "<<sz2<<endl;
    //loops - 0 to size-1
    for(int i=0;i<sz2;i++){
        cout<<marks[i]<<endl;
    }
    return 0;
}
*/
//===================================
/*
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array : ";
    cin >> n;
    int arr[n];
    cout<<"Enter the values of array : ";
    for(int i=0;i<n;i++){
        
        cin >>arr[i];

    }
    cout<<"The values of array are : ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
*/
//===================================
//Find smallest and largest element in an array with their index
//===================================
/*
#include<iostream>
using namespace std;
int main(){
    int n,idx1,idx2;
    cout<<"Enter size of array : ";
    cin >> n;
    int arr[n];
    cout<<"Enter the values of array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int mini = INT_MAX;
    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]<mini){        //mini = min(mini,arr[i]);
            mini = arr[i];
            idx1 = i;
        }
        if(arr[i]>maxi){        //maxi = max(maxi,arr[i]);
            maxi = arr[i];
            idx2 = i;
        }
    }
    cout<<"smallest : "<<mini<<endl;
    cout<<"Index of smallest : "<<idx1<<endl;
    cout<<"largest : "<<maxi<<endl;
    cout<<"Index of largest : "<<idx2<<endl;
    return 0;
}
*/
//====================================
//Pass by reference in arrays
//====================================
/*
#include<iostream>
using namespace std;
void changeArr(int arr1[],int n){ //arr[] is a pointer to the first element of the array
    cout<<"Inside function : "<<endl;
    for(int i=0;i<n;i++){
        arr1[i]=2*arr1[i];
    }
}
int main(){
    int arr[5]={1,2,3,4,5};
    changeArr(arr,5);
    cout<<"Inside main : "<<endl;
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}
*/
//====================================
//Linear Search
//====================================
/*
#include<iostream>
using namespace std;
int linearSearch(int arr[],int n,int target){
    for(int i=0;i<n;i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[]={2,8,3,4,9,7,23};
    int n = sizeof(arr)/sizeof(int);
    int target;
    cout<<"Index of target : "<<linearSearch(arr,n,7)<<endl;
    return 0;

}
*/
//====================================
//Reverse an array
//====================================
/*
#include<iostream>
using namespace std;
void swapp(int &a,int &b){
    int temp = a;
    a = b;
    b = temp;
}
int reverseArr(int arr[],int n){
    int start = 0;
    int end = n-1;
    while(start<end){
        swapp(arr[start],arr[end]);
        start++;
        end--;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}
int main(){
    int arr[] = {2,8,3,4,9,7,23};
    int n = sizeof(arr)/sizeof(int);
    reverseArr(arr,n);
    return 0;
}
*/
//====================================
//print unique elements of Arrays
//====================================
/*
#include<iostream>
using namespace std;
void uniqueElements(int arr[],int n){
    
    for(int i=0;i<n;i++){
        int count = 0;
        
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
                count++;    
            }
        }
        if(count == 1){
            cout<<arr[i]<<" ";
        }
    }
}
int main(){
    int arr[] = {2,8,3,4,9,7,23,2,3,4};
    int n = sizeof(arr)/sizeof(int);
    uniqueElements(arr,n);
    return 0;
}
*/
//====================================
//Intersection of two arrays
//====================================
#include<iostream>
using namespace std;
void intersection(int arr1[],int arr2[],int n1,int n2){
    for(int i=0;i<n1;i++){
        for(int j=0;j<n2;j++){
            if(arr1[i]==arr2[j]){
                cout<<arr1[i]<<" ";
                
                break;
            }
        }
    }
    }
int main(){
    int arr1[] = {2,-1,4,5,7,8};
    int arr2[] = {2,-1,7,8,9,0};
    int n1 = sizeof(arr1)/sizeof(int);
    int n2 = sizeof(arr2)/sizeof(int);
    intersection(arr1,arr2,n1,n2);
    return 0;
}
