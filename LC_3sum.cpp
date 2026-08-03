#include <iostream>
#include <vector>
using namespace std;

/*
INDEX:
LINE 17 - 42 : first approach
LINE 44 - 70 : second approach
LINE 72 - 106 : third appraoch (after taking basic hint, too tired to implement all possible approaches)
LINE 108 - 152 : fourth approach (modification of second pass rate ~95%)
LINE 154 - 158 : file main function
LINE 160 - 190 : optimal solution by chaptgpt 
LINE 192 - END : Summary 
*/


// First dumb approach

// vector<vector<int>> test(vector<int> &nums)
// {
//     vector<vector<int>> ans;
//     int n = nums.size();
//     if (n == 3)
//     {
//         if (nums[0] + nums[1] + nums[2] == 0)
//             return {{nums[0], nums[1], nums[2]}};
//     }
//     int i = 0, k = n - 1;
//     int count = 0;
//     for (int j = 1; j < n - 1; j++)
//     {
//         int sum = nums[i] + nums[j] + nums[k];
//         if (sum == 0)
//         {
//             ans[count].push_back(nums[i]);
//             ans[count].push_back(nums[j]);
//             ans[count].push_back(nums[k]);
//             count++;
//         }
//     }
//     return ans;
// }

// Second approach (fails for first testcase cause of duplicate)

// vector<vector<int>> threeSum(vector<int>& nums) {
//         vector<vector<int>> ans;
//         int n = nums.size();
//         if (n == 3) {
//             if (nums[0] + nums[1] + nums[2] == 0)
//                 return {{nums[0], nums[1], nums[2]}};
//         }
//         //int count = 0;
//         int i = 0;
//         for (int j = i + 1; j < n - 1; j++) {
//             for (int k = j + 1; k < n; k++) {
//                 int sum = nums[i] + nums[j] + nums[k];
//                 if (sum == 0) {
//                     ans.push_back({nums[i], nums[j], nums[k]});
//                     //count++;
//                 }
//                 if ((j == n - 2 && k == n - 1) && i < n - 3) {
//                     i++;
//                     j = i + 1;
//                     k = j;
//                 }
//             }
//         }
//         return ans;
//     }

// Third (I can use sorting!) Not developed completely

// vector<vector<int>> threeSum(vector<int> &nums)
// {
//     vector<vector<int>> ans;
//     int n = nums.size();
//     if (n == 3)
//     {
//         if (nums[0] + nums[1] + nums[2] == 0)
//             return {{nums[0], nums[1], nums[2]}};
//     }
//     sort(nums.begin(), nums.end());
//     int i = 0, j = n - 1;
//     for (i = 0; i < n; i++)
//     {
//         for (j = n - 1; j > 1; j--)
//         {
//             int mid = i + (i - j) / 2;
//             int sum = nums[i] + nums[mid] + nums[j];
//             if (sum == 0)
//             {
//                 ans.push_back({nums[i], nums[mid], nums[j]});
//             }
//             else if (sum < 0)
//             {
//                 continue;
//             }
//             else
//             {
//                 j--;
//             }
//         }
//     }
//     return ans;
// }

// Fourth approach (modification of second) passed 297/314 testcases

// class Solution {
// public:
//     vector<vector<int>> threeSum(vector<int>& nums) {
//         vector<vector<int>> ans;
//         int n = nums.size();
//         if (n == 3) {
//             if (nums[0] + nums[1] + nums[2] == 0)
//                 return {{nums[0], nums[1], nums[2]}};
//         }
//         bool allZero = true;
//         for (int i = 0; i < n; i++) {
//             if (nums[i] != 0) {
//                 allZero = false;
//             }
//         }
//         if (allZero == true) {
//             return {{0, 0, 0}};
//         }
//         sort(nums.begin(), nums.end());
//         int i = 0;
//         for (int j = i + 1; j < n - 1; j++) {
//             for (int k = j + 1; k < n; k++) {
//                 int x = ans.size();
//                 int sum = nums[i] + nums[j] + nums[k];
//                 if (sum == 0) {
//                     if (i > 0 && nums[i] == nums[i - 1])
//                     else if (x > 0 && (ans[x - 1][0] == nums[i] &&
//                                       ans[x - 1][1] == nums[j] &&
//                                       ans[x - 1][2] == nums[k]))
//                             continue;
//                     else
//                         ans.push_back({nums[i], nums[j], nums[k]});
//                 }
//                 if ((j == n - 2 && k == n - 1) && i < n - 3) {
//                     i++;
//                     j = i + 1;
//                     k = j;
//                 }
//             }
//         }
//         return ans;
//     }
// };

int main()
{

    return 0;
}

// Final Chatgpt optimal solution : 

// class Solution {
// public:
//     vector<vector<int>> threeSum(vector<int>& nums) {
//         vector<vector<int>> ans;
//         int n = nums.size();
//         sort(nums.begin(), nums.end());
//         for (int i = 0; i < n - 2; i++) {
//             if (i > 0 && nums[i] == nums[i - 1]) continue;
//             int l = i + 1, r = n - 1;
//             while (l < r) {
//                 int sum = nums[i] + nums[l] + nums[r];
//                 if (sum == 0) {
//                     ans.push_back({nums[i], nums[l], nums[r]});
//                     while (l < r && nums[l] == nums[l + 1]) l++;
//                     while (l < r && nums[r] == nums[r - 1]) r--;
//                     l++;
//                     r--;
//                 } 
//                 else if (sum < 0) {
//                     l++;
//                 } 
//                 else {
//                     r--;
//                 }
//             }
//         }
//         return ans;
//     }
// };

// Comparison :
// Perfect 💯 — let’s go **line by line** comparing your attempt vs. the clean solution.
// ---
// ### 🔹 1. Base case checks
// **Your code:**
// ```cpp
// if (n == 3) {
//     if (nums[0] + nums[1] + nums[2] == 0)
//         return {{nums[0], nums[1], nums[2]}};
// }
// bool allZero = true;
// for (int i = 0; i < n; i++) {
//     if (nums[i] != 0) {
//         allZero = false;
//     }
// }
// if (allZero == true) {
//     return {{0, 0, 0}};
// }
// ```
// **Clean solution:**
// 👉 No need for this — sorting + loop logic already handles cases like all zeros or exactly 3 elements.
// (Your checks were “shortcuts”, but unnecessary and added extra branches.)
// ---
// ### 🔹 2. Sorting
// Both codes did:
// ```cpp
// sort(nums.begin(), nums.end());
// ```
// ✅ Correct, and needed for duplicates + two pointers.
// ---
// ### 🔹 3. Looping structure
// **Your code:**
// ```cpp
// int i = 0;
// for (int j = i + 1; j < n - 1; j++) {
//     for (int k = j + 1; k < n; k++) {
//         ...
//         if ((j == n - 2 && k == n - 1) && i < n - 3) {
//             i++;
//             j = i + 1;
//             k = j;
//         }
//     }
// }
// ```
// * This was **triple nested logic** hidden in a weird way (you advanced `i` inside inner loops).
// * It’s basically brute force `O(n³)`.
// **Clean solution:**
// ```cpp
// for (int i = 0; i < n - 2; i++) {
//     if (i > 0 && nums[i] == nums[i - 1]) continue;
//     int l = i + 1, r = n - 1;
//     while (l < r) {
//         int sum = nums[i] + nums[l] + nums[r];
//         ...
//     }
// }
// ```
// * **One outer loop (`i`)** + **one inner while loop (`l`, `r`)** → only `O(n²)`.
// * Much cleaner because `l` and `r` move directly without needing messy resets.
// ---
// ### 🔹 4. Duplicate handling
// **Your code:**
// ```cpp
// if (i > 0 && nums[i] == nums[i - 1])
// else if (x > 0 && (ans[x - 1][0] == nums[i] &&
//                   ans[x - 1][1] == nums[j] &&
//                   ans[x - 1][2] == nums[k]))
//         continue;
// ```
// * You compared against the **last pushed triplet** → doesn’t guarantee *all duplicates* are skipped.
// * Example: `[ -2, 0, 0, 2, 2 ]` would still give duplicate answers.
// **Clean solution:**
// ```cpp
// if (i > 0 && nums[i] == nums[i - 1]) continue; // skip i duplicates
// while (l < r && nums[l] == nums[l + 1]) l++;   // skip l duplicates
// while (l < r && nums[r] == nums[r - 1]) r--;   // skip r duplicates
// ```
// * Skips **all duplicates** at every stage (`i`, `l`, `r`).
// * Guarantees only unique triplets are pushed.
// ---
// ### 🔹 5. Result pushing
// **Your code:**
// ```cpp
// ans.push_back({nums[i], nums[j], nums[k]});
// ```
// * Only pushed when `sum == 0`, but relied on duplicate-checks above.
// **Clean solution:**
// ```cpp
// ans.push_back({nums[i], nums[l], nums[r]});
// ```
// * Push, then immediately skip duplicates.
// * No need to “check last pushed” manually.
// ---
// ### ✅ Final Thoughts
// * **Your thought process**: you still implemented it in a brute-force style (forcing `i`, `j`, `k` instead of using `l` & `r`).
// * **Optimization**: Sorting + true two-pointer cuts runtime from `O(n³)` → `O(n²)`.
// * **Biggest takeaway**:
//   * Don’t overcomplicate base cases — trust sorting + main loop.
//   * Learn the **skip duplicates trick** (`while (l<r && nums[l]==nums[l+1]) l++`) — super common in array problems.
//   * When you see **“find triplets/pairs with sum = target”** → think two pointers.
// ---
// Do you want me to now **suggest a next challenge problem** that builds on this same two-pointer pattern (but easier than 3Sum) so you can reinforce it before tackling harder ones again?