#include <iostream>
using namespace std;

int main(){

    int num;

    cout << "Enter a number: ";
    cin >> num;

    // For loop
    for (int i=1; i<=10; i++){
        cout << num << " x " << i << " = " << (i*num) << endl; 
    }

    return 0;
}