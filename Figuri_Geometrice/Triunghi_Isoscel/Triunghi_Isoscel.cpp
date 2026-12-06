#include <iostream>
#include <conio.h>
using namespace std;

int main(){
    int x = 0,y = 0, n;
    cout << "Introdu n: ";
    cin >> n;
    
    for(y = 0; y < n; y++){
        for(x = n; y < x - 1; x--){
            cout << " ";
        }
        for(x = 0; x < y; x++){
            cout << "* ";
        }
        cout << endl;
    }
    
    _getch();

    return 0;
}