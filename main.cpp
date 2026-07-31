#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int depth;
    long long balls;
    if (!(cin >> depth >> balls)) return 0;

    long long position = 1;
    long long entering = balls;
    for (int level = 1; level < depth; ++level) {
        if (entering & 1LL) {
            position = position * 2;
            entering = (entering + 1) / 2;
        } else {
            position = position * 2 + 1;
            entering /= 2;
        }
    }

    vector<long long> current(1, balls), next;
    for (int level = 1; level < depth; ++level) {
        next.assign(current.size() * 2, 0);
        for (size_t i = 0; i < current.size(); ++i) {
            long long count = current[i];
            next[i * 2] = (count + 1) / 2;
            next[i * 2 + 1] = count / 2;
        }
        current.swap(next);
    }

    cout << position << '\n';
    for (size_t i = 0; i < current.size(); ++i) {
        if (i) cout << ' ';
        cout << (current[i] & 1LL);
    }
    cout << '\n';
    return 0;
}
