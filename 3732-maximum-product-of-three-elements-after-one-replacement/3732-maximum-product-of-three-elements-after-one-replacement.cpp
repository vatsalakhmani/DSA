class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi1=0, maxi2=0;

        for (auto x:nums) {
            x =abs(x);

            if (x>=maxi1) {
                maxi2 = maxi1;
                maxi1 = x;
            }
            else if (x>maxi2) {
                maxi2 = x;
            }
        }

        return 100000LL*maxi1*maxi2;
    }
};