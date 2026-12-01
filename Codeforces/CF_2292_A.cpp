#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--)
    {
        int l, a, b;
        cin >> l >> a >> b;
        int i = 1;
        vector<int> arr1;
        arr1.push_back(0);
        while((i*a)%l != 0){
            int x = (i*a)%l;
            arr1.push_back(x);
            i++;
        }
        int j = 1;
        vector<int> arr2;
        arr2.push_back(0);
        while((j*b)%l!=0){
            int y = (j*b)%l;
            arr2.push_back(y);
            j++;
        }
        sort(arr1.begin(), arr1.end());
        sort(arr2.begin(), arr2.end());
        int slice = 0;
        for(int i = 0; i < arr1.size(); i++){
            for(int j = 0; j < arr2.size(); j++){
                if(arr1[i] == arr2[j]){
                    slice++;
                    break;
                }
            }
        }
        cout << slice << '\n';
    }

    return 0;
}
