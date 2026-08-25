#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter Number: ";
    cin >> n;

    //Top
    for(int i=0; i<n; i++){
        for(int j=0; j<(i+1); j++){
            cout << "*";
        }
        for(int j=0; j<(2*(n-i)-2); j++){
            cout << " ";
        }
        for(int j=0; j<(i+1); j++){
            cout << "*";
        }
        cout << endl;
    }

    //Bottom
    for(int i=n; i>0; i--){
        for(int j=i; j>0; j--){
            cout << "*";
        }
        for(int j=0; j<(2*(n-i)); j++){
            cout << " ";
        }
        for(int j=i; j>0; j--){
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}