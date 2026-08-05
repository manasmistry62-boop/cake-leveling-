#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    long long sum = 0;
    long long current_level = a[0]; 
    for(long long i = 0; i < n; i++) {
        sum += a[i];
        long long max_possible_avg = sum / (i + 1);
        current_level = min(current_level, max_possible_avg);
        cout << current_level << " ";
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    
    return 0;
}