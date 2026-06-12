// so today i have solved 3 hashmap questions and 2 array questions

// leetcode 525. Contiguous Array
// class Solution {
// public:
//     int findMaxLength(vector<int>& nums) {
//         unordered_map<int,int> mp;
//         int curr = 0;
//         int maxx = 0;
//         mp[0] = -1;
//         for(int i=0;i<nums.size();i++){
//             if(nums[i] == 0) nums[i] = -1;
//         }
//         for(int i=0;i<nums.size();i++){
//             curr += nums[i];
//             if(mp.count(curr)){
//                 maxx = max(maxx,i - mp[curr]);
//             }
//             else{
//                 mp[curr] = i;
//             }
//         }
//         return maxx;
//     }
// };


// leetcode 128. Longest Consecutive Sequence
// class Solution {
// public:
//     int longestConsecutive(vector<int>& nums) {
//         set<int> st;
//         if(nums.size() < 1) return 0;
//         for(int i=0;i<nums.size();i++){
//             st.insert(nums[i]);
//         }
//         vector<int> ans(st.begin(),st.end());
//         int cnt = 1;
//         int maxx = 1;
//         for(int i=0;i<ans.size()-1;i++){
//             if(ans[i+1] - ans[i] == 1){
//                 cnt++;
//             }
//             else{
//                 cnt = 1;
//             }
//             maxx = max(maxx,cnt);
//         }
//         return maxx;
//     }
// };


// leetcode 454. 4Sum II
// class Solution {
// public:
//     int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
//         unordered_map<int,int> mp;
//         int sum = 0;
//         for(int i=0;i<nums1.size();i++){
//             for(int j=0;j<nums2.size();j++){
//                 sum = nums2[j] + nums1[i];
//                 mp[sum]++;
//             }
//         }
//         int cnt = 0;
//         int sum2 = 0;
//         for(int i=0;i<nums3.size();i++){
//             for(int j=0;j<nums4.size();j++){
//                 sum2 = nums4[j] + nums3[i];
//                 if(mp.count(-sum2)){
//                     cnt += mp[-sum2];
//                 }
//             }
//         }
//         return cnt;
//     }
// };


// leetcode 69. Sqrt(x)
// class Solution {
// public:
//     int mySqrt(int x) {
//         for(long long i=0;i<=x;i++){
//             if(i*i == x) return i;
//             else if(i*i > x) return i-1;
//         }
//     return 0;
//     }
// };


// leetcode 70. Climbing Stairs
// class Solution {
// public:
//     int t[46];
//     int ways(int n){
//         if(t[n] != -1) return t[n];
//         if(n == 1) return 1;
//         if(n == 2) return 2;
//         return t[n] = ways(n-1) + ways(n-2);
//     }
//     int climbStairs(int n) {
//         memset(t,-1,sizeof(t));
//         int x = ways(n);
//         return x;
//     }
// };