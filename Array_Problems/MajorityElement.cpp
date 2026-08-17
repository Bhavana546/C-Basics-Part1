//=======================================
//brute force - O(n^2)
//=======================================
/*
#include <iostream>
#include <vector>
using namespace std;
int majorityElement(vector<int>& nums) {
    int n = nums.size();
    for(int val : nums) {
        int freq = 0;
        for(int el : nums) {
            if(el == val) {
                freq++;}}
        if(freq > n / 2) {
            return val;}}
    return -1;}
int main() {
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};
    int ans = majorityElement(nums);
    cout << "Majority element: " << ans << endl;
    return 0;
}
*/
//==============================================
//Optimized - O(nlogn+n),O(nlogn)-sort.o(n)-for loop
//===============================================
/*
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int majorityElement(vector<int>& nums){
int n=nums.size();
sort(nums.begin(),nums.end());
int freq=1,ans=nums[0];
for(int i=1;i<n;i++){
if(nums[i]==nums[i-1]){
freq++;}
else{
freq=1;
ans=nums[i];}
if(freq>n/2){
return ans;}}
return ans;}
int main(){
vector<int> nums={2,2,1,1,1,2,2};
int ans=majorityElement(nums);
cout<<ans<<endl;
return 0;}
*/
//==================================================
//Moor's voting algorithm - O(n)
//===================================================
#include<iostream>
#include<vector>
using namespace std;
int majorityElement(vector<int>& nums){
int n=nums.size();
int freq=0,ans=0;
for(int i=0;i<n;i++){
    if(freq==0){
        ans=nums[i];}
    if(ans==nums[i]){
        freq++;}
    else{
        freq--;}}
int count=0;
for(int val:nums){
    if(val==ans){
        count++;}}
    if(count>n/2){
        return ans;}
    else{
        return -1;}}
int main(){
vector<int> nums={2,2,1,1,1,2,2};
int ans=majorityElement(nums);
cout<<ans<<endl;
return 0;}