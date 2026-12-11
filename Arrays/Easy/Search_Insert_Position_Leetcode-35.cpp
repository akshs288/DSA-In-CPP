#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int st = 0,end = nums.size()-1;

        while (st <= end){
            int mid_idx = (st+end)/2;
            if (nums[mid_idx] == target)
                return mid_idx;
            
            else if (nums[mid_idx] > target){
                end = mid_idx-1;
            }

            else if (nums[mid_idx] < target){
                st = mid_idx+1;
            }
        }
    return st;
    }
};

int main() {
    Solution obj1;
    vector<int> v1 = {1,3,5,6};
    cout << obj1.searchInsert(v1,2);

    return 0;
}
