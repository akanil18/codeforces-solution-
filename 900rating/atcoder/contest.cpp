#include<bits/stdc++.h>
using namespace std;

class SGT{
    vector<int>seg;

public:
    SGT(int n){
        seg.resize(4 * n + 1);
    }

    void build(int node , int start , int end , vector<int>&arr){
        if(start == end){
            seg[node] = arr[start];
        }
        else{
            int mid = start + (end - start)/2;

            build(2 * node + 1 , start , mid , arr);
            build(2 * node + 2, mid + 1 , end , arr);
            seg[node]  = min(seg[2 * node + 1], seg[2 * node + 2]);
        }
    }

    int query(int node , int start , int end , int l , int r){
        //  no overlaping 
        if(start > r || end < l){
            return INT_MAX;
        }

        //  complete overlaping
        if(start >= l && end <= r){
            return seg[node];
        }

        //  partial overlaping
        int mid = start + (end - start)/2;
        int left = query(2 *node + 1 , start , mid , l , r);
        int right = query(2 * node + 2 , mid + 1, end , l , r);
        return min(left , right);
    }

    void update(int node , int start , int end , int idx , int val){
        if(start == end){
            seg[node] = val;
        }

        int mid = start + (end- start)/2;

        if(idx > mid){
                update(2 * node + 2 , mid + 1 , end , idx , val);
        }
        else{
            update(2 * node + 1 , start , mid , idx, val);
        }
        seg[node] = min(seg[2 * node + 1], seg[2 * node + 2]);
    }

};

int main() {
    int n, q;
    cin >> n >> q;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) cin >> arr[i];

    // Create segment tree object
    SGT sgt(n);

    // Build the segment tree
    sgt.build(0, 0, n - 1, arr);

    // Example usage: process q queries
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            // Update: set arr[idx] = val
            int idx, val;
            cin >> idx >> val;
            sgt.update(0, 0, n - 1, idx, val);
        } else if (type == 2) {
            // Query: min in range [l, r]
            int l, r;
            cin >> l >> r;
            cout << sgt.query(0, 0, n - 1, l, r) << endl;
        }
    }
    return 0;
}