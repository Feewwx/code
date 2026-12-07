// #include <iostream>
//
// using namespace std;
//
// int main() {
//     int t = 0;
//     cin >> t;
//     long long int n = 0;
//     long long int x = 0;
//     long long int y = 0;
//     for (int i = 0; i < t; i++) {
//         cin >> n >> x >> y;
//         if (y > x) {
//             cout << y - x + 1 << endl;
//         }
//         if (y == x) {
//             cout << 1 << endl;
//         }
//         if (y < x) {
//             cout << 0 << endl;
//         }
//     }
//     return 0;
// }

// #include <iostream>
//
// using namespace std;
//
// int main() {
//     int t = 0;
//     int n = 0;
//     cin >> t;
//     long long int b = 0;
//     int arr1[100005] = {0};
//     for (int i = 0; i < t; i++) {
//         cin >> n;
//         for (int j = 0; j < n; j++) {
//             cin >> arr1[j];
//             b = b + arr1[j];
//         }
//         int a = 0;
//         int c = b % 5;
//         for (int j = 0; j < n; j++) {
//             if (arr1[j] > b / 5) {
//                 a = 1;
//             }
//         }
//         if (a == 0 && c == 0) {
//             cout << 'T' << endl;
//             b = 0;
//         } else {
//             cout << 'F' << endl;
//             b = 0;
//         }
//     }
//     return 0;
// }

#include <algorithm>
#include <iostream>

using namespace std;

char arr[100005] = {0};
int arr1[15] = {0};
int arr2[15] = {0};
int output = 0;

int main() {
    int count = 0;
    int N = 0;
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        if (arr[i] == '?') {
            arr[i] = 'Q';
            arr1[i] = i;
            count++;
        }
    }
    sort(arr1, arr1 + count - 1);
    for (int i = 0; i < count; i++) {
        arr[arr1[i]] = 'L';
        for (int x = 0; x < N; x++) {
            for (int j = x; j < N; j++) {
                if (arr[x] == 'L' && arr[j] == 'Q') {
                    arr2[i]++;
                }
            }
        }
    }
    sort(arr1, arr2 + count);
    cout << arr2[count - 1];
}
