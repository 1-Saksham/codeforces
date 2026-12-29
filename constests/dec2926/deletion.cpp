#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){

        int n;
        cin >> n;

        vector<int> nums(n);

        for(int i=0;i<n;i++){
            cin >> nums[i];
        }

        int ans =0;

        for (int i=n-1;i>=0;i--){

            bool found = false;

            for(int j = i-1;j>=0;j--){

                for(int k =j;k>=0;k--){

                    if (nums[k] + nums[j] == nums[i]) {
                        found = true;
                        break;
                    }
                }

                if(found) break;

            }

            if(found) ans++;

        }

        cout << ans << endl;

    }

}
