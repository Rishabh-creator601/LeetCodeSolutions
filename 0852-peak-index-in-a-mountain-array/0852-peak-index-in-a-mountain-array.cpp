class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
    

    int start = 1; int end =  arr.size() -  2;

    while(start <= end ){

        int mid =  start + (end -  start ) / 2; 

        if(arr[mid] >  arr[mid-1] && arr[mid] >  arr[mid+1]){
            return mid;
        }
        else if( arr[mid] > arr[mid-1]) {
            // on right side hoga like 6,7,8 if mid is7 then peak is on right side 
            start =  mid + 1  ;
        }

        else{
            // on left side 
             end =  mid-1  ; 
        }
    }

    return -1 ; 
        
        
    }
};