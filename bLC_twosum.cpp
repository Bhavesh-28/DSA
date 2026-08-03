#include <iostream>
using namespace std;

// first dumb approach (which got accepted):
// vector<int> ans;
// int n = nums.size();
// int j = 0;
// for (int i = j; i < n - 1; i++)
// {
//     if (nums[j] + nums[i + 1] == target)
//     {
//         ans.push_back(j);
//         ans.push_back(i + 1);
//     }
//     if (i == n - 2 && ans.size() == 0)
//     {
//         i = j;
//         j++;
//     }
// }
// return ans;

// more optimized approach (from vid) : 
// 1) sort array
// 2) use two pointers approach to get start and end value who's sum is equal to the target

// most optimized using hashing (from vid) :


int main()
{
    return 0;
}