#include <iostream>
using namespace std;

int main(){

    int choice;
    cout << "Choose from 1 to 3:";
    cin >> choice;

    switch(choice){

    case 1:
        cout<<"Pizza"<<endl;
        break;
    case 2:
        cout<<"Burger"<<endl;
        break;
    case 3:
        cout<<"Pasta"<<endl;
        break;
    default:
        cout<<"Wrong choice"<<endl;
    }



    return 0;
}