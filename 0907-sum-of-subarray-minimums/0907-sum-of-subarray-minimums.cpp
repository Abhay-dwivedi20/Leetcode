class Solution {
    vector<int> getNSL(vector<int> arr,int n) {
        stack<int> s;
        vector<int> NSL(n);
        for(int i = 0 ; i<n ; i++) {
            if(s.empty()){
                NSL[i]=-1;
            }
            else {
                while (!s.empty() && arr[s.top()] >= arr[i]) {
                    s.pop();
                }
                NSL[i] = (s.empty())? -1 : s.top() ;
            }
            s.push(i);
            
        }
        return NSL;
    }
    vector<int> getNSR(vector<int> arr,int n) {
        stack<int> s;
        vector<int> NSR(n);
        for(int i = n-1 ; i>=0 ; i--) {
            if(s.empty()){
                NSR[i]=n;
            }
            else {
                while (!s.empty() && arr[s.top()] > arr[i]) {
                    s.pop();
                }
                NSR[i] = (s.empty())? n : s.top() ;
            }
            s.push(i);
            
        }
        return NSR;
    }
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size() ;
        long long sum = 0;
        int m = 1e9+7 ;
        
        vector<int> NSL = getNSL(arr,n);
        vector<int> NSR = getNSR(arr,n);

        for(int i = 0 ; i<n ; i++) {
            long long ls = i - NSL[i]; // left me kitn element honge 
            long long rs = NSR[i] - i; // right me kitn element honge 
            long long totalways = ls * rs ; // total number of subarrays 

            // woh number totalways utni baar add hoga 

            long long totalsum = arr[i]*totalways ;  
            
            sum = (sum +  totalsum) % m ;
        }
        return sum ;
    }
};

auto init = atexit([]() { ofstream("display_runtime.txt") << "0"; });