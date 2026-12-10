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

// #include <iostream>
//
// using namespace std;
//
// char arr[100005] = {0};
// int arr1[100005] = {0};
// int output = 0;
//
// int main() {
//     int count = 0;
//     int N = 0;
//     cin >> N;
//     long long int c = 0;
//     long long int d = 0;
//     long long int lastd = 0;
//     for (int i = 0; i < N; i++) {
//         cin >> arr[i];
//         if (arr[i] == '?') {
//             arr[i] = 'Q';
//             arr1[count] = i;
//             count++;
//         }
//     }
//     for (int j = 0; j < N; j++) {
//         if (arr[j] == 'L') {
//             c++;
//         }
//         if (arr[j] == 'Q') {
//             d = d + c;
//         }
//     }
//     lastd = d;
//     d = 0;
//     c = 0;
//
//     // sort(arr1, arr1 + count - 1);
//     for (int i = 0; i < count; i++) {
//         arr[arr1[i]] = 'L';
//         // for (int x = 0; x < N; x++) {
//         //     for (int j = x; j < N; j++) {
//         //         if (arr[x] == 'L' && arr[j] == 'Q') {
//         //             arr2[i]++;
//         //         }
//         //     }
//         // }
//         for (int j = 0; j < N; j++) {
//             if (arr[j] == 'L') {
//                 c++;
//             }
//             if (arr[j] == 'Q') {
//                 d = d + c;
//             }
//         }
//         lastd = (d > lastd ? d : lastd);
//         d = 0;
//         c = 0;
//     }
//     cout << lastd << endl;
//     return 0;
// }

// #include <iostream>
// #include <string>
//
// using namespace std;
//
// int arr[1000005] = {0};
// long long int count = 0;
// int l = 0;
// int r = 0;
//
// int main() {
//     string s1, s2;
//     cin >> s1 >> s2;
//     long long int c = s1.size();
//     for (int i = 0; i < c; i++) {
//         if (s1[i] == '.' && s2[i] == '.') {
//             arr[i] = 0;
//         }
//         if (s1[i] == '.' && s2[i] == '#') {
//             arr[i] = 2;
//         }
//         if (s1[i] == '#' && s2[i] == '.') {
//             arr[i] = 1;
//         }
//         if (s1[i] == '#' && s2[i] == '#') {
//             arr[i] = 3;
//         }
//     }
//     for (int i = 0; i < c; i++) {
//         if (arr[i] != 0) {
//             l = i;
//             break;
//         }
//     }
//     for (int i = 0; i < c; i++) {
//         if (arr[i] != 0) {
//             r = i;
//         }
//     }
//     for (int i = l + 1; i <= r; i++) {
//         if (arr[i] == 0) {
//             if (arr[i - 1] == 1) {
//                 s1[i] = '#';
//                 arr[i] = 1;
//                 count++;
//             }
//             if (arr[i - 1] == 2) {
//                 s2[i] = '#';
//                 arr[i] = 2;
//                 count++;
//             }
//             if (arr[i - 1] == 3) {
//                 int nx = 0;
//                 for (int j = i + 1; j <= r; j++) {
//                     if (arr[j] != 0) {
//                         nx = arr[j];
//                         break;
//                     }
//                 }
//                 if (nx & 1) {
//                     s1[i] = '#';
//                     arr[i] = 1;
//                 } else {
//                     s2[i] = '#';
//                     arr[i] = 2;
//                 }
//                 count++;
//             }
//         }
//         if (arr[i] == 1) {
//             if (arr[i - 1] == 2) {
//                 s2[i] = '#';
//                 arr[i] = 3;
//                 count++;
//             }
//         }
//         if (arr[i] == 2) {
//             if (arr[i - 1] == 1) {
//                 s1[i] = '#';
//                 arr[i] = 3;
//                 count++;
//             }
//         }
//     }
//     cout << count;
//     return 0;
// }
