//============================
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec={1,2,3}; 
    cout<<vec[0]<<endl;
    return 0;}
*/
//=============================
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec(5,0);
    cout<<vec[0]<<endl;
    cout<<vec[1]<<endl;
    cout<<vec[2]<<endl;
    cout<<vec[3]<<endl;
    cout<<vec[4]<<endl;
    return 0;

}
*/
//==============================
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec (5,0);
    for(int i : vec){
        cout<<i<<" ";
    }
    return 0;
}
*/
//================================
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<char> vec = {'a','b','c'};
    for(char i : vec){
        cout<<i<<" ";
    }
    return 0;
}
*/
//==================================
//vector functions
//==================================
//size
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<char> vec = {'a','b','c','d','e'};
    cout<<"Size = "<<vec.size();
    return 0;}
*/
//===================================
//push_back and pop_back
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec;
    cout<<"size = "<<vec.size()<<endl;
    vec.push_back(4);
    cout<<"size after push_back : "<<vec.size()<<endl;
    vec.pop_back();
    cout<<"size after pop_back : "<<vec.size()<<endl;
    return 0;
}
*/
//====================================
//at() function
/*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec;
    vec.push_back(23);
    vec.push_back(34);
    vec.push_back(45);
    cout<<"front element : "<<vec.front()<<endl;
    cout<<"last element : "<<vec.back()<<endl;
    cout<<"value at position : "<<vec.at(1)<<endl;
    return 0;
}
*/
//====================================
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec;
    vec.push_back(11);
    vec.push_back(23);
    vec.push_back(34);

    cout<<vec.size()<<endl;
    cout<<vec.capacity()<<endl;
    return 0;
}
