#include <iostream>
using namespace std;

int main(){
    int num;
    cout << "Enter a number:";
    cin >> num;
    while (num!=0){
        cout << num <<endl;
        cout << "Enter a number:";
        cin >> num;
    }
    cout << "Program exit" << endl;
    return 0;
}