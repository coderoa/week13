#include <iostream>
using namespace std;

//Problem 1
// int main() {
//     int arr[5] = {10, 20, 30, 40, 50};
//     int* ptr = arr;  // pointer to the first element
//
//     for (int i = 0; i < 5; i++) {
//         cout << *(ptr + i) << " ";  // pointer/offset notation
//     }
//
//         return 0;
// }

//Problem 2
// int main() {
//     int arr[6] = {2, 4, 6, 8, 10, 12};
//     int* ptr = arr;
//     for (int i = 0; i < 6; i++) {
//         *(ptr + i) = *(ptr + i) * 3;
//     }
//
//     for (int i = 0; i < 6; i++) {
//         cout << *(ptr + i) << " ";
//     }
//     return 0;
// }

//Problem 3
// int main() {
//     int arr[5] = {2,10,15, 30,40};
//     int* ptr = &arr[0];
//
//     cout <<"arr[2]:"<<*(ptr+2)<< endl;
// }

//Problem 4
// int main() {
//     int arr[5] = {1, 2, 3, 4, 5};
//
//     int* ptr = arr;
//     int* endPtr = arr + 4;
//     for (int i = 0; i < 5; i++) {
//         cout << *(endPtr - i) << " ";
//     }
//     return 0;
// }


//Problem 5
// int main() {
//     int arr[3] = {1, 2, 3};
//     int* ptr = arr;
//     ptr = ptr + 1;
//     cout << "*ptr = " << *ptr;   // Output: 2
//     return 0;
// }

//Problem 6
// int main() {
//     int arr[5] = {1,2,3,4,5};
//     int* ptr = arr;
//     for (int i = 0; i < 5; i++) {
//         cout <<ptr<<endl;
//         ptr++;
//     }
// }

//Problem 7
// int main() {
//     int arr[7] = {11, 4, 7, 18, 5, 2, 9};
//     int* ptr = arr;
//     for (int i = 0; i < 7; i++) {
//         if (*(ptr + i) % 2 == 0) {
//             cout << *(ptr + i) << " ";
//         }
//     }
//     return 0;
// }

//Problem 8
int main() {
    int matrix[2][3] = { {1, 2, 3}, {4, 5, 6} };

    int *ptr = &matrix[0][0];
    for (int i = 0; i < 6; i++) {
        cout << *(ptr + i) << " ";
    }
    return 0;
}


