//nested loops make this O{n^2}, however for leetcode, O{n} solution is required. 
//pretty sure you would need two loop by itself not nested, with one loop for everything to the left of i, one loop for everything to the left of i, 
//otherwise this function works... just too slow


#include <iostream>
#include <cassert> 

int* product_array(int *nums, int n) {
    assert (n >= 2 && n <= 1e5);
    int *array{new int[n]{}};
    int running_sum{0};
    for (std::size_t i{0}; i < n; i++) {
        assert(nums[i] >= -30 && nums[i] <= 30);
        if(i == 0) {
            running_sum = nums[1];
        }else {
            running_sum = nums[0];
        }
        for (std::size_t k{0}; k < n; k++) {
            if (k != i) {
                running_sum = running_sum*nums[k];
            }

        }
        array[i] = running_sum;
    }
    return array; //because I used a pointer to an array in the heap, whoever calls this function must ensure that they delete[] and set to nullptr after calling it; 
}

