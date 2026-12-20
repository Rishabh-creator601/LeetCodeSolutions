class Solution {
public:


    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

        vector<int>  final;
        if(!nums1.empty() && m  > 0){
            for (int i = 0; i < m ; i++){
                final.push_back(nums1[i]);
            }

        }


         if(!nums2.empty() && n  > 0){
            for (int i = 0; i < n ; i++){
                 final.push_back(nums2[i]);
            }

        }
       
        int size=  final.size();

        for(int i = 0 ; i < size-1 ; i++){

            for(int j =0; j < size-1 ; j++){
                if(final[j+1] < final[j] ){
                    swap(final[j],final[j+1]);
                }
            }
        }

        nums1 =  final;

        

        
    }
};