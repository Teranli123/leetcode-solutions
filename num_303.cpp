#include <iostream>
#include <cassert> 
//O(n) solution for sumRange. 

class NumArray {
    public: 
    NumArray(int *nums, int n);
    ~NumArray();
    int sumRange(int left, int right) const; //nothing needs to be modified from this function, extra security to use const


    private: //copied data of array needs copy private variables to hold the copied size and array
        int size_{};    
        int *data_array_;

};

NumArray::NumArray(int *nums, int n): //constructor to intializes the object in class NumArray with int array nums
    size_{n},
    data_array_{new int[size_]{}}

    {
    for (int k{0}; k < size_; k++) {
        data_array_[k] = nums[k];
    }
}
NumArray::~NumArray() {  //destructor function for the memory in heap that was made for data_array_
    delete[] data_array_;
    data_array_ = nullptr;
}

int NumArray::sumRange(int left, int right) const {
    assert (left <= right && left >= 0 && right < size_); //says n is undefined here, so I had to switch to the size_ object inside this class
    int sum{0};
    for (int k{left}; k <= right; k++) {                  // after research, n is a parameter of constructor only, while size_ is a member variable in this class
        sum = sum + data_array_[k];
    }
    return sum;
}