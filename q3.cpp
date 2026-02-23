#include <iostream>
#include <string>

using namespace std;

int main(){

    string fullname;

    cout << "Enter your fullname: ";

    getline(cin, fullname);

    cout << "Hello, " << fullname << "!" << endl;
    
    return 0;
}