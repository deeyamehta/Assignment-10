#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

vector<int> commonElements(const vector<int>& A, const vector<int>& B) {
    unordered_set<int> s(A.begin(), A.end());
    unordered_set<int> added;
    vector<int> result;
    for (int x : B) {
        if (s.find(x) != s.end() && added.find(x) == added.end()) {
            result.push_back(x);
            added.insert(x);
        }
    }
    return result;
}

int main() {
    int n, m;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; ++i) cin >> A[i];
    cin >> m;
    vector<int> B(m);
    for (int i = 0; i < m; ++i) cin >> B[i];
    vector<int> ans = commonElements(A, B);
    for (size_t i = 0; i < ans.size(); ++i) {
        cout << ans[i];
        if (i + 1 < ans.size()) cout << " ";
    }
    cout << "\n";
    return 0;
}
