class Solution {
public:

    // int gcd(int a, int b){
    //     if(a == b){
    //         return a;
    //     }
    //     if(a == 0){
    //         return b;
    //     }
    //     if(b == 0){
    //         return a ;
    //     }
    //     if(a > b){
    //        return gcd(a%b, b);
    //     }
    //     if(a<b){
    //        return gcd(a, b%a) ;
    //     }
    //     return {} ;
    // }

    int  findGCD(vector<int>& nums) {
        int min=INT_MAX, max=INT_MIN ;
        for(int i=0;i<nums.size();i++){
            if(nums[i] < min){
                min = nums[i];
            }if(nums[i] > max){
                max = nums[i] ;
            }
        }       
        // int x = gcd(min, max);
        return  gcd(min, max); 
    }
};