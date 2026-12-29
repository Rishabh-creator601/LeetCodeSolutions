class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {

        for(int i = 1;  i <  arr.size();i++){
           int prefix =  arr[i-1];
           int  suffix =  arr[i+1];
            if(arr[i] >  prefix && arr[i] > suffix){
                return i;
            } 
        }
        return -1;
        
    }
};