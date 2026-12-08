#include <vector>
using namespace std;

class Solution {
public:
    int binarySearch(vector<int>& arr, int k) {
        int left = 0;
        int right = arr.size() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (arr[mid] == k)
                return mid;
            if (arr[mid] < k)
                left = mid + 1;
            else
                right = mid - 1;
        }

        return -1;
    }
};