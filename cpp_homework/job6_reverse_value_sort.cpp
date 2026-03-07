#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

long long reversedValue(long long x) {
    long long sign = x < 0 ? -1 : 1;
    x = llabs(x);

    long long rev = 0;
    if (x == 0) {
        return 0;
    }

    while (x > 0) {
        rev = rev * 10 + (x % 10);
        x /= 10;
    }
    return sign * rev;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int groups;
    cin >> groups;

    while (groups--) {
        int n;
        cin >> n;

        vector<long long> nums(n);
        for (int i = 0; i < n; ++i) {
            cin >> nums[i];
        }

        stable_sort(nums.begin(), nums.end(), [](long long a, long long b) {
            long long ra = reversedValue(a);
            long long rb = reversedValue(b);
            if (ra != rb) {
                return ra < rb;
            }
            return a < b;
        });

        for (int i = 0; i < n; ++i) {
            if (i) {
                cout << ' ';
            }
            cout << nums[i];
        }
        cout << '\n';
    }

    return 0;
}
