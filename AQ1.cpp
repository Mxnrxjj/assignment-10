#include <iostream>
#include <unordered_set>
using namespace std;

bool containsDuplicate(int nums[], int n) {
    unordered_set<int> s;
    for(int i = 0; i < n; i++) {
        if(s.count(nums[i])) return true;
        s.insert(nums[i]);
    }
    return false;
}

int main() {
    int arr[] = {1, 2, 3, 1};
    cout<< (containsDuplicate(arr, 4) ? "true" : "false");
}

