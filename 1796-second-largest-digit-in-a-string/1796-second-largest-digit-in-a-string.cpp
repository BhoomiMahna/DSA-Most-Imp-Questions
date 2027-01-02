class Solution {
public:
    int secondHighest(string s) {
        vector<int>nums;
        for(int i=0;i<s.size();i++){
            if(s[i]-'0'<=9 && s[i]-'0'>=0){
                nums.push_back(s[i]-'0');
            }
        }
        if(nums.empty())return -1;
        sort(nums.rbegin(),nums.rend());
        for(int i=1;i<nums.size();i++){
            if(nums[i]<nums[0])return nums[i];
        }
        return -1;
    }
};