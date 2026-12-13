#include <iostream>
using namespace std;

int main(){
    int i = 1;
    int j = 1;
    int n;
    cout << "Introdu n: ";
    cin >> n;
    for(i = 0; i <= n; i++){
        for(j = 0; j <= n; j++){
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}