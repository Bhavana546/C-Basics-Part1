//O(n^2)
/*
#include<iostream>
#include<vector>
using namespace std;
vector<int> pairSum(vector<int> nums,int target){
    vector<int> ans;
    int n = nums.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]+nums[j]==target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }
    return ans;
}
int main(){
    vector<int> nums = {2,7,11,15};
    int target = 13;
    vector<int> ans = pairSum(nums,target);
    cout<<ans[0]<<", "<<ans[1]<<endl;
    return 0;
}
*/
//==========================================
//O(n)
//==========================================
/*
#include<iostream>
#include<vector>
using namespace std;
vector<int> pairSum(vector<int> nums,int target){
    vector<int> ans;
    int n = nums.size();
    int i = 0;
    int j = n-1;
    while(i<j){
        if(nums[i]+nums[j]>target){
            j--;
        }
        else if(nums[i]+nums[j]<target){
            i++;
        }
        else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
        
    }
    return ans;
}
int main(){
    vector<int> nums = {2,7,11,15};
    int target = 9;
    vector<int> ans = pairSum(nums,target);
    cout<<ans[0]<<", "<<ans[1]<<endl;
    return 0;
}
*/
//=============================================
//if Array is not sorted - Q1-LeetCode
//1.Using nested for loops - O(n^2)
//2.Using hash Map - unordered Map - average TC = O(n)
//=============================================
//O(n^2)
/*
#include<iostream>
#include<vector>
using namespace std;
vector<int> pairSum(vector<int> nums,int target){
    vector<int> ans;
    int n = nums.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]+nums[j]==target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }
    return ans;
}
int main(){
    vector<int> nums = {4,6,7,2,6};
    int target = 12;
    vector<int> ans = pairSum(nums,target);
    cout<<ans[0]<<", "<<ans[1]<<endl;
    return 0;
}
*/
//================================================
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
vector<int> pairSum(vector<int> nums,int target){
    unordered_map<int,int> mp;
    int n = nums.size();
    for(int i=0;i<n;i++){
        int complement = target - nums[i];
        if(mp.find(complement)!=mp.end()){//==mp.end()-Reached end of loop 
            return{mp[complement],i};//if not reached the end(!=mp.end()) then the element is found
        }
        mp[nums[i]]=i;//mp[key]=[index value of key] 2 -> 0 - mp[comp]=0
    }
    return {};
}
int main(){
    vector<int> nums = {4,6,7,2,6};
    int target = 12;
    vector<int> ans = pairSum(nums,target);
    cout<<ans[0]<<", "<<ans[1]<<endl;
    return 0;
}