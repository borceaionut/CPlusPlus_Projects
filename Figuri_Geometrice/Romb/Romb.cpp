#include <iostream>
using namespace std;

int main(){
    int i = 1, j = 1, n;

    cout <<"Introdu n: ";
    cin >> n;

    for(i = 0; i < n; i++){
        for(j = 0; j < n - 1 - i; j++){
            cout << " ";
        }
        for(j = 0; j < 2 * i + 1; j++){
            cout << "*";
        }
        cout << endl;
    }

    for(i = 1; i < n; i++){
        for(j = 0; j < i; j++){
            cout << " ";
        }
        for(j = 0; j < n * 2 - 1 - 2 * i; j++){
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
