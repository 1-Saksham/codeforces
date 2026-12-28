#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){

        long long n;
        cin >> n;
        vector<char> s;
        int ans =0;
        for(int i=0;i<n;i++){
            char cell;
            cin >> cell;
            s.push_back(cell);
        }

        // iterating in the string

        bool two = false;

        for(int i=0;i<n;i++){

            if(s[i] == '.' && i>=1 && i<=n-2){

                if (s[i-1] == '.' && s[i+1] == '.')  two = true;

            }
            if(s[i] == '.') ans++;

        }
        if (two) cout << 2 << endl;
        else cout << ans << endl;

    }

    return 0;

}