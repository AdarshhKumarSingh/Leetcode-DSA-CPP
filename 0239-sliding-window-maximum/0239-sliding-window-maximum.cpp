class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& arr, int k){
        int n = arr.size();

        deque<int> dq; // index of arr elements 

        for(int i=0;i<k;i++){ // first window elements
            while(dq.size()>0 and arr[dq.back()]<arr[i]){
                dq.pop_back();
            }
            dq.push_back(i);
        }



        vector<int> ans(n-k+1);

        ans[0] = arr[dq.front()];

        // second window to last window

        for(int i=k;i<n;i++){ // i is end of window
            int j = i-k+1; // j is start of window

            while(dq.size()>0 and arr[dq.back()]<arr[i]){
                dq.pop_back();
            }

            dq.push_back(i);

        while(dq.size()>0 and dq.front() < j ){
            dq.pop_front();
        }
        ans[j] = arr[dq.front()];
        }
        return ans;
    }
};

























































































// class Solution {
// public:
//     vector<int> maxSlidingWindow(vector<int>& arr, int k) {
//         int n = arr.size();

//         vector<int> nge(n, -1);
//         stack<int> st;

//         for(int i=n-1; i>=0; i--) {
//             while(st.size()>0 && arr[st.top()]<=arr[i]) {
//                 st.pop();
//             }

//             if(st.size()>0) {
//                 nge[i] = st.top();
//             }

//             st.push(i);
//         }

//         vector<int> ans(n-k+1);

//         int j = 0;

//         for(int i=0; i<n-k+1; i++) {

//             if(j<i) j=i;

//             while(nge[j]!=-1 && nge[j]<i+k) {
//                 j=nge[j];
//             }

//             ans[i]=arr[j];
//         }

//         return ans;
//     }
// };

// // TC = O(n)

// // 1. Pehle har element ka Next Greater Element index find karo.
// // 2. j ko current window ka maximum candidate rakho.
// // 3. NGE chain follow karo jab tak next greater element current window ke andar hai.
// // 4. Last valid element hi current window ka maximum hoga.
// // TC: O(N)
// // SC: O(N)










// // Method 1(Brute Force)//TLE aayega

// // class Solution {
// // public:
// //     vector<int> maxSlidingWindow(vector<int>& nums, int k) {

// //         int n = nums.size();

// //         vector<int> ans(n-k+1, 0);

// //         for(int i=0; i<=n-k; i++) {

// //             int maxi = nums[i];

// //             for(int j=i; j<i+k; j++) {
// //                 maxi = max(maxi, nums[j]);
// //             }

// //             ans[i] = maxi;
// //         }

// //         return ans;
// //     }
// // };