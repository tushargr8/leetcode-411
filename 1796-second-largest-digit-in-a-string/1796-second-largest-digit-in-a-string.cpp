

class Solution {
public:
    int secondHighest(string s) {
        vector<int> nums;
        int largest = INT_MIN, secLargest = INT_MIN;
        for (int i = 0; i < s.length(); i++) {
            char ch = s[i];
            int dig = ch - '0';
            if (dig >= 0 && dig <= 9) {
                nums.push_back(dig);
            }
        }
        if (nums.size() < 2)
            return -1;

        for (int num : nums) {

            if (num > largest) {
                secLargest = largest;
                largest = num;
            }

            else if (num > secLargest && num != largest) {
                secLargest = num;
            }
        }

        if (secLargest == INT_MIN)
            return -1;

        return secLargest;
    }
};