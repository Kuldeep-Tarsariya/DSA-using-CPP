#include <iostream>             
#include <vector>
using namespace std;

int main() {

    vector<int> arr = {2,1,3,4};
    int n = arr.size();
    int m = 2;

    if(m > n) {
        cout << -1;
        return 0;
    }

    int sum = 0;
    int maxi = 0;

    // Calculate sum and maximum element
    for(int i = 0; i < n; i++) {
        sum += arr[i];
        maxi = max(maxi, arr[i]);
    }

    int low = maxi;
    int high = sum;
    int ans = -1;

    while(low <= high) {

        int mid = (low + high) / 2;

        // Checking possible allocation
        int studentCount = 1;
        int pages = 0;

        for(int i = 0; i < n; i++) {
            if(pages + arr[i] <= mid) {
                pages += arr[i];
            }
            else {
                studentCount++;
                pages = arr[i];
            }
        }

        if(studentCount <= m) {
            ans = mid;          // possible
            high = mid - 1;     // try smaller answer
        }
        else {
            low = mid + 1;      // need bigger value
        }
    }

    cout << "Minimum pages: " << ans;
}
