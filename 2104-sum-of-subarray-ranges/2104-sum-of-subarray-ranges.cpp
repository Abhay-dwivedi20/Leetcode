
class Solution {

    // Previous Greater Element (PGE)
    // Finds the nearest greater element on the left.
    vector<int> getNLL(vector<int>& arr, int n) {
        stack<int> s;
        vector<int> NLL(n);

        for (int i = 0; i < n; i++) {
            // Remove smaller or equal elements.
            while (!s.empty() && arr[s.top()] <= arr[i]) {
                s.pop();
            }

            NLL[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }
        return NLL;
    }

    // Next Greater Element (NGE)
    // Finds the nearest greater or equal element on the right.
    vector<int> getNLR(vector<int>& arr, int n) {
        stack<int> s;
        vector<int> NLR(n);

        for (int i = n - 1; i >= 0; i--) {
            // Remove strictly smaller elements.
            while (!s.empty() && arr[s.top()] < arr[i]) {
                s.pop();
            }

            NLR[i] = s.empty() ? n : s.top();
            s.push(i);
        }
        return NLR;
    }

    // Previous Smaller Element (PSE)
    // Finds the nearest smaller element on the left.
    vector<int> getNSL(vector<int>& arr, int n) {
        stack<int> s;
        vector<int> NSL(n);

        for (int i = 0; i < n; i++) {
            // Remove greater or equal elements.
            while (!s.empty() && arr[s.top()] >= arr[i]) {
                s.pop();
            }

            NSL[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }
        return NSL;
    }

    // Next Smaller Element (NSE)
    // Finds the nearest smaller or equal element on the right.
    vector<int> getNSR(vector<int>& arr, int n) {
        stack<int> s;
        vector<int> NSR(n);

        for (int i = n - 1; i >= 0; i--) {
            // Remove strictly greater elements.
            while (!s.empty() && arr[s.top()] > arr[i]) {
                s.pop();
            }

            NSR[i] = s.empty() ? n : s.top();
            s.push(i);
        }
        return NSR;
    }

    // Calculate sum of maximum elements of all subarrays.
    long long sumSubarrayMaxs(vector<int>& arr) {
        int n = arr.size();
        long long sum = 0;

        vector<int> NLL = getNLL(arr, n);
        vector<int> NLR = getNLR(arr, n);

        for (int i = 0; i < n; i++) {

            // Number of choices for left boundary.
            long long ls = i - NLL[i];

            // Number of choices for right boundary.
            long long rs = NLR[i] - i;

            // Number of subarrays where arr[i] is maximum.
            long long totalways = ls * rs;

            // Contribution of arr[i] to the final sum.
            sum += 1LL * arr[i] * totalways;
        }

        return sum;
    }

    // Calculate sum of minimum elements of all subarrays.
    long long sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        long long sum = 0;

        vector<int> NSL = getNSL(arr, n);
        vector<int> NSR = getNSR(arr, n);

        for (int i = 0; i < n; i++) {

            // Number of choices for left boundary.
            long long ls = i - NSL[i];

            // Number of choices for right boundary.
            long long rs = NSR[i] - i;

            // Number of subarrays where arr[i] is minimum.
            long long totalways = ls * rs;

            // Contribution of arr[i] to the final sum.
            sum += 1LL * arr[i] * totalways;
        }

        return sum;
    }

public:
    long long subArrayRanges(vector<int>& nums) {

        // Range = Maximum - Minimum
        // Sum of ranges = Sum of maximums - Sum of minimums.
        return sumSubarrayMaxs(nums) - sumSubarrayMins(nums);
    }
};
