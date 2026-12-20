class Solution {
private:

    void MergeSort(vector<int>& arr, int low, int high){
        if(low >= high) return;

        int mid = low + (high - low)/2;

        MergeSort(arr, low, mid);
        MergeSort(arr, mid + 1, high);

        Merge(arr, low, mid, high);
    }

    void Merge(vector<int>& arr, int low, int mid, int high){
        vector<int> temp;
        int i = low, j = mid + 1;

        while(i <= mid && j <= high){
            if(arr[i] <= arr[j]) temp.push_back(arr[i++]);
            else temp.push_back(arr[j++]);
        }

        while(i <= mid) temp.push_back(arr[i++]);
        while(j <= high) temp.push_back(arr[j++]);

        for(int i = low; i <= high; i++){
            arr[i] = temp[i - low];
        }
    }

public:
    vector<int> sortArray(vector<int>& nums) {
        MergeSort(nums, 0, nums.size() - 1);
        return nums;
    }
};