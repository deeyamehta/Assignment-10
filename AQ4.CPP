#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int firstNonRepeating(const vector<int>& nums) {
    unordered_map<int, int> freq;
    for (int x : nums) freq[x]++;
    for (int x : nums) {
        if (freq[x] == 1) return x;
    }
    return -1;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; ++i) cin >> nums[i];
    int ans = firstNonRepeating(nums);
    if (ans == -1)
        cout << "No non-repeating element\n";
    else
        cout << ans << "\n";
    return 0;
}
