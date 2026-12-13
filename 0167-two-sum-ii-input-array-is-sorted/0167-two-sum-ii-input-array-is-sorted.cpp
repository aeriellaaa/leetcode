class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i =0;
        int j = numbers.size() -1;
        while(i<j){
            int sum1= numbers[i]+numbers[j];
            if(sum1 > target){
                printf("the last digit is larger");
                j--;
            }
            else if(sum1 < target){
                printf("the first digit is  smaller");
                i++;
            }
            else{
                return {i+1,j+1};
            }
            
        }
        return {};
    }     
};