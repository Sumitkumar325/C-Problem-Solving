#include <iostream>
using namespace std;

int calculateSum(int a, int b){
    return a+b;
}

void sayHello(){
    cout << "Hello, User!" << endl;
}

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

int main(){

    int result = calculateSum(2,3);

    cout << "Sum: " << result << endl;
    sayHello();

    int a=9,b=10;

    cout << "a:" << a << ", b:" << b << endl;
    swap(a,b);
    cout << "--------After swap-------" << endl;;
    cout << "a:" << a << ", b:" << b << endl;
    return 0;
}