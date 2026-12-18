class Solution {
public:
    int remove(vector<int> &arr,int r){
        int i=0,j=arr.size()-1;
        while(i<=j){
            while(i<=j && arr[j]==r) j--;
            if(i<=j && arr[i]==r){
                swap(arr[j],arr[i]);
                j--;
            }
            i++;
        }
        return j+1;
        }
    int removeElement(vector<int>& nums, int val) {
       return remove(nums,val);
    }
};