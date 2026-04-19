#include <unordered_map>
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mymap;
        for(int i=0;i<nums.size();i++)
        {
           mymap[nums[i]]++;
        }
         int majority = 0;
        int maxCount = 0;

        for (auto it : mymap) {
            if (it.second > maxCount) {
                maxCount = it.second;
                majority = it.first;
            }
        }

        return majority;
    }
};