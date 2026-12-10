#include <iostream>
using namespace std;

int main(){
    int n;
    cout <<" Introdu numarul n: ";
    cin >> n;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n - 1 - i; j++){
            cout << " ";
        }
        for(int j = 0; j < 3 + 2 * i; j++){
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}