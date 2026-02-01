for (int i = 0; i < n; i++) {
    long long sum = 0;
    int len = 0;
    for (int j = i; j < n; j++) {
        sum += nums[j];
        len++;
        if (len % k == 0) {
            ans = max(ans, sum);
        }
    }
}


opyimized
class Solution {
 public:
  long long maxSubarraySum(std::vector<int>& nums, int k) {
    long ans = LONG_MIN;
    long prefix = 0;
    // minPrefix[i % k] := the minimum prefix sum of the first i numbers
    vector<long> minPrefix(k, LONG_MAX / 2);
    minPrefix[k - 1] = 0;

    for (int i = 0; i < nums.size(); ++i) {
      prefix += nums[i];
      ans = max(ans, prefix - minPrefix[i % k]);
      minPrefix[i % k] = min(minPrefix[i % k], prefix);
    }

    return ans;
  }
};