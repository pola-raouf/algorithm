#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int maxCrossingSum(const vector<int>& arr, int left, int mid, int right) {
    int leftSum = INT_MIN;
    int sum = 0;

    for (int i = mid; i >= left; i--) {
        sum += arr[i];
        if (sum > leftSum)
            leftSum = sum;
    }

    int rightSum = INT_MIN;
    sum = 0;

    for (int i = mid + 1; i <= right; i++) {
        sum += arr[i];
        if (sum > rightSum)
            rightSum = sum;
    }

    return leftSum + rightSum;
}

int maxSubArray(const vector<int>& arr, int left, int right) {
    if (left == right)
        return arr[left];

    int mid = (left + right) / 2;

    int leftMax = maxSubArray(arr, left, mid);
    int rightMax = maxSubArray(arr, mid + 1, right);
    int crossMax = maxCrossingSum(arr, left, mid, right);

    return max({ leftMax, rightMax, crossMax });
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter the elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int result = maxSubArray(arr, 0, n - 1);
    cout << "Maximum subarray sum is: " << result << endl;

    return 0;
}
