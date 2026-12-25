class Solution {
public:

    int gcd(int a, int b){
        if(a == b){
            return a;
        }
        if(a == 0){
            return b;
        }
        if(b == 0){
            return a ;
        }
        if(a > b){
           return gcd(a%b, b);
        }
        if(a<b){
           return gcd(a, b%a) ;
        }
        return {} ;
    }

    int findGCD(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int a=nums[0],b=nums[nums.size()-1] ;
        int y = gcd(a, b);
        return  y; 
    }
};