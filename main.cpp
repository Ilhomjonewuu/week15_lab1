#include <iostream>
using namespace std;
//problem1
// void swap(int* a, int* b, int* c) {
//     int temp = *a;
//     *a = *c;
//     *c = *b;
//     *b = temp;
//
// }
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//     cout << a << " " << b << " " << c << endl;
//     swap(&a, &b, &c);
//     cout << a << " " << b << " " << c << endl;
//     return 0;
// }
//problem2
// int cmpAcs(int* a, int* b) {
//     return *a - *b;
// }
// int cmpDesc(int* a, int* b) {
//     return *a - *b;
// }
// void sortwithcomparator(int* arr, int n, int (*cmp)(int*, int*)) {
//
// }
// int main() {
//
//
// }

//problem4
// int sumKth(int* arr, int n, int k) {
//     int sum = 0;
//     int* p=arr;
//     while (p<arr+n) {
//         sum += *p;
//         p+=k;
//     }
//     return sum;
// }
// int main() {
//     int arr[]={4,1,7,3,9};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     int k = 2;
//     cout << sumKth(arr, n, k);
//     return 0;
// }
//problem5
// void insertSorted(int* arr, int n, int v) {
//     int*p=arr+n-2;
//     while(p>=arr && *p>v) {
//         *(p+1)=*p;
//         p--;
//
//     }
//     *(p+1)=v;
//
//
//
// }
// int main() {
//     int arr[5]={1,4,6,8};
//     int n=5;
//     int v=2;
//     insertSorted(arr, n, v);
//     for(int i=0;i<n;i++) {
//         cout<<arr[i]<<" ";
//
//     }
// }
//problem6
// int* subarray(int* arr, int n,int target, int **endptr) {
//     int* start=arr;
//     int* end=arr;
//     int sum=0;
//     while (end<arr+n) {
//         sum+=*end;
//         while (sum>target && start<=end) {
//             sum-=*start;
//             start++;
//         }
//         if (sum==target) {
//             *endptr=end;
//             return start;
//
//         }
//         end++;
//     }
//     *endptr=nullptr;
//     return nullptr;
//
// }
//
// int main() {
//     int arr[] = {2,3,5,1,4};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     int target=6;
//     int *endptr;
//     int *startptr=subarray(arr,n,target,&endptr);
//     if (startptr!=nullptr) {
//         for (int* p=startptr;p<=endptr;p++) {
//             cout<<*p<<endl;
//         }
//
//
//     }
//     return 0;
// }
//problem9

//problem10
// void removespace(char* str) {
//     char* p = str;
//     char* d=str;
//     while (*p != '\0') {
//         if (*p != ' ') {
//             *d=*p;
//             d++;
//         }
//         p++;
//     }
//     *d='\0';
// }
// int main() {
//     char str[]="c++ is fun";
//     removespace(str);
//     cout << str << endl;
//     return 0;
//
//
// }