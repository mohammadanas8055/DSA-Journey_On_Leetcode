void mergeAndCount(vector<int>& nums, int low, int mid, int high, int& count){
    int left = low;
    for(int right = mid + 1; right <= high; right++){
        while(left <= mid && (long long)nums[left] <= 2LL * nums[right]){
            left++;
        }
        count += mid - left + 1;
    }
    int i = low;
    int j = mid + 1;
    vector<int> temp(high - low + 1);
    int position = 0;
    while(i <= mid && j <= high){
        if(nums[i] <= nums[j]){
            temp[position] = nums[i];
            i++;
        }
        else{
            temp[position] = nums[j];
            j++;
        }
        position++;
    }
    while(i <= mid){
        temp[position] = nums[i];
        i++;
        position++;
    }
    while(j <= high){
        temp[position] = nums[j];
        j++;
        position++;
    }

    for(int k = low; k <= high; k++){
        nums[k] = temp[k - low];
    }
}

void mergeSort(vector<int>& nums, int low, int high, int& count){
    if(low >= high){
        return;
    }
    int mid = low + (high - low) / 2;
    mergeSort(nums, low, mid, count);
    mergeSort(nums, mid + 1, high, count);
    mergeAndCount(nums, low, mid, high, count);
}

class Solution {
public:
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        if(n <= 1) return 0;
        int count = 0;
        mergeSort(nums, 0, n - 1, count);
        return count;
    }
};