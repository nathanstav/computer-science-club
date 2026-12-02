#include <bits/stdc++.h>
using namespace std;

int quietZone(int n, int l, int t, vector<int> d) {
    int groupsize = 0;
    int groups = 0;
    for (int i = 0; i < d.size(); i++) {
        if (d[i] <= t) {
            groupsize++;
        }
        else {
            if (groupsize >= l) {
                groups += groupsize - l + 1;
            } 
            groupsize = 0;
        }
    }
    if (groupsize >= l) {
        groups += groupsize - l + 1;
    } 
    return groups;
}

int main() {
    int n, l, t;
    cin >> n >> l >> t;
    
    vector<int> d;

    for (int i = 0; i < n; i++) {
        int temp;
        cin >> temp;
        d.push_back(temp);
    }

    cout << quietZone(n, l, t, d) << endl;
}

// groups size L in a group of size n = n - L + 1