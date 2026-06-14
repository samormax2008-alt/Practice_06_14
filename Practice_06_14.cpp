#include <iostream>
using namespace std;

//1

//double add(double a, double b) {
//    return a + b;
//}
//
//double sub(double a, double b) {
//    return a - b;
//}
//
//double mul(double a, double b) {
//    return a * b;
//}
//
//double divide(double a, double b) {
//    return a / b;
//}
//
//int main()
//{
//    double (*operations[])(double, double) = { add, sub, mul, divide };
//
//    cout << "Calculator\n";
//    cout << "0: +\n1: -\n2: *\n3: /\n";
//
//    int op;
//    double a, b;
//
//    cout << "Choose operation (0-3): ";
//    cin >> op;
//
//    cout << "Enter a and b: ";
//    cin >> a >> b;
//
//    double result = operations[op](a, b);
//
//    cout << "Result:" << result << endl;
//
//    return 0;
//}

//2

//void sumArrays(int* A, int* B, int* C, int size) {
//	for (int i = 0; i < size; i++) {
//		*(C + i) = *(A + i) + *(B + i);
//	}
//}
//
//int main() {
//    int n;
//
//    cout << "Enter size of arrays: ";
//    cin >> n;
//
//    int A[100], B[150], C[200];
//
//    cout << "Enter elements of A:\n";
//    for (int i = 0; i < n; i++) {
//        cin >> A[i];
//    }
//
//    cout << "Enter elements of B:\n";
//    for (int i = 0; i < n; i++) {
//        cin >> B[i];
//    }
//
//    sumArrays(A, B, C, n);
//
//    cout << "Result array C:\n";
//    for (int i = 0; i < n; i++) {
//        cout << C[i] << " ";
//    }
//
//    cout << endl;
//    return 0;
//}