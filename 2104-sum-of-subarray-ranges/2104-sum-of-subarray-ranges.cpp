class Solution {
    vector<int> getNLL(vector<int>& arr, int n) {
        stack<int> s;
        vector<int> NLL(n);

        for (int i = 0; i < n; i++) {
            while (!s.empty() && arr[s.top()] <= arr[i]) {
                s.pop();
            }

            NLL[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }
        return NLL;
    }

    vector<int> getNLR(vector<int>& arr, int n) {
        stack<int> s;
        vector<int> NLR(n);

        for (int i = n - 1; i >= 0; i--) {
            while (!s.empty() && arr[s.top()] < arr[i]) {
                s.pop();
            }

            NLR[i] = s.empty() ? n : s.top();
            s.push(i);
        }
        return NLR;
    }

    vector<int> getNSL(vector<int>& arr, int n) {
        stack<int> s;
        vector<int> NSL(n);

        for (int i = 0; i < n; i++) {
            while (!s.empty() && arr[s.top()] >= arr[i]) {
                s.pop();
            }

            NSL[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }
        return NSL;
    }

    vector<int> getNSR(vector<int>& arr, int n) {
        stack<int> s;
        vector<int> NSR(n);

        for (int i = n - 1; i >= 0; i--) {
            while (!s.empty() && arr[s.top()] > arr[i]) {
                s.pop();
            }

            NSR[i] = s.empty() ? n : s.top();
            s.push(i);
        }
        return NSR;
    }

    long long sumSubarrayMaxs(vector<int>& arr) {
        int n = arr.size();
        long long sum = 0;

        vector<int> NLL = getNLL(arr, n);
        vector<int> NLR = getNLR(arr, n);

        for (int i = 0; i < n; i++) {
            long long ls = i - NLL[i];
            long long rs = NLR[i] - i;

            long long totalways = ls * rs;
            sum += 1LL * arr[i] * totalways;
        }

        return sum;
    }

    long long sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        long long sum = 0;

        vector<int> NSL = getNSL(arr, n);
        vector<int> NSR = getNSR(arr, n);

        for (int i = 0; i < n; i++) {
            long long ls = i - NSL[i];
            long long rs = NSR[i] - i;

            long long totalways = ls * rs;
            sum += 1LL * arr[i] * totalways;
        }

        return sum;
    }

public:
    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMaxs(nums) - sumSubarrayMins(nums);
    }
};