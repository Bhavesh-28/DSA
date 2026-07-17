#include<iostream>
#include<vector>
using namespace std;

//First dumb approach (incomplete yet)
// int sig(int x){
//         if(x == 0) return 0;
//         else if(x<0) return -1;
//         else return 0;
//     }
//     int maximumCount(vector<int>& nums) {
//         int n=nums.size(), tar=0;
//         int st=0, end=n-1, pos=0, neg=0; 
//         if(n==1) return 1;
//         if((sig(nums[st]) == sig(nums[end])) && nums[st] != 0) return n;
//         auto p = lower_bound(nums.begin(), nums.end(), 0);
//         // int prevSig=0;
//         // while(st<=end){
//         //     int num = sig(nums[st + (end-st/2)]);
//         //     if(num == 0){
//         //         tar=mid;
//         //         break;
//         //     } else if(num<0){
//         //     }else {
//         //     }
//         // }
//         return max(pos, neg);
//     }

int main(){
    return 0;
}