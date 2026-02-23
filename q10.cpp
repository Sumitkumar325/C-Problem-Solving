#include <iostream>
using namespace std;

int main(){

    int numbers[] = {11,22,33,44,55};
    cout << numbers[1] << endl;

    numbers[3]=90;

    for(int i=0; i<5; i++){
        cout << numbers[i] << endl;
    }
    
    return 0;
}