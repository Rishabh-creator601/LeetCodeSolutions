class Solution {
public:
    int singleNonDuplicate(vector<int>& vec) {
        int n = vec.size();
        
        // Edge case: only 1 element in the array
        if (n == 1) return vec[0];

        int start = 0;
        int end = n - 1;

        while (start <= end) {
            int mid = start + (end - start) / 2;

            // Edge case: single element is at index 0
            if (mid == 0 && vec[0] != vec[1]) return vec[mid];

            // Edge case: single element is at the last index
            if (mid == n - 1 && vec[n - 1] != vec[n - 2]) return vec[mid];

            // Found the single element (neither neighbor matches)
            if (vec[mid] != vec[mid - 1] && vec[mid] != vec[mid + 1]) {
                return vec[mid];
            }

            // Decide which half to search
            if (mid % 2 == 0) {
                // Even index: if it matches left neighbor, the single element is to the left
                if (vec[mid] == vec[mid - 1]) {
                    end = mid - 1;
                } else {
                    start = mid + 1;
                }
            } else {
                // Odd index: if it matches left neighbor, the left side is intact -> search right
                if (vec[mid] == vec[mid - 1]) {
                    start = mid + 1;
                } else {
                    end = mid - 1;
                }
            }
        }
        return -1;
    }
};
