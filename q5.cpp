#include <iostream>
#include <string>

using namespace std;

int main(){

    int age=100;
    
    // string result = (age > 18) ? "Adult" : "Minor";
    
    // cout << result << endl;

    if(age > 18){
        cout<<"Adult"<<endl;
    }
    else{
        cout<<"Minor"<<endl;
    }

    return 0;
}