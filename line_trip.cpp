#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    
    
    while(t--){
        long long n;
        long long x;
        cin >> n >> x;
        vector<long long> arr(n+2,0);

        for(int i=1;i<=n;i++){
            cin >> arr[i];
        }
        arr[n+1] = x;

        n = arr.size();
        long long max_dist = INT_MIN;

        for(int i=0;i<n-1;i++){
            if(i == n-2) max_dist = max(max_dist,2*(arr[i+1]-arr[i]));
            else max_dist = max(max_dist,(arr[i+1]-arr[i]));
        }

        cout << max_dist << endl;
    }

    return 0;

    
}