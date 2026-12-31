class Solution {
    int merge(vector<int>& arr, int l, int m, int r) {
        int a = l;     // pointer in sorted left half [l..m]
        int b = m + 1; // pointer in sorted right half [m+1..r]
        int count = 0; // cross reverse pairs in this range

        // Step 1: Count reverse pairs using sorted monotonicity (separate from
        // merge order)
        while (a <= m && b <= r) {
            if (arr[a] >
                2LL *
                    arr[b]) { // 2LL avoids 32-bit overflow when doubling arr[b]
                count += (m - a +
                          1); // all elements from a..m also exceed 2 * arr[b]
                b++;          // check next right element against current left
            } else {
                a++; // need a larger left element to beat 2 * arr[b]
            }
        }

        // Step 2: Reset pointers and perform standard merge of [l..m] and
        // [m+1..r]
        a = l;
        b = m + 1;

        vector<int> ans; // temp buffer for merged subarray

        while (a <= m && b <= r) {
            if (arr[a] <= arr[b]) {
                ans.push_back(arr[a++]);
            } else {
                ans.push_back(arr[b++]);
            }
        }

        while (a <= m)
            ans.push_back(arr[a++]); // copy remaining left elements
        while (b <= r)
            ans.push_back(arr[b++]); // copy remaining right elements

        // Write sorted segment back into arr
        for (int i = l; i <= r; i++)
            arr[i] = ans[i - l];

        return count;
    }

    int mergesort(vector<int>& arr, int i, int j) {
        if (i >= j)
            return 0; // 0 or 1 element cannot form a pair

        int mid = i + (j - i) / 2; // avoids (i + j) overflow

        int count = 0;
        count += mergesort(arr, i, mid);     // reverse pairs in left half
        count += mergesort(arr, mid + 1, j); // reverse pairs in right half
        count += merge(arr, i, mid, j); // cross reverse pairs + sort [i..j]

        return count;
    }

public:
    int reversePairs(vector<int>& nums) {
        return mergesort(nums,0,nums.size()-1);
    }
};
