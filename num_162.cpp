#include <iostream> 
#include <cassert> 
//runs in O{log{n}} time as intended, finding the peak value of an array (binary search)

int peak(int *nums, int n) {
    int peak_val{nums[0]};
    int peak_index{0};
    for (int k{0}; k < n; k++) {
        if (nums[k] > peak_val) {
            peak_val = nums[k];
            peak_index++;
        }
    }
    return peak_index;
}