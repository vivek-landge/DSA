#include <iostream>
using namespace std;

int main (){
    int n ;
    cout << "Enter the no:";
    cin >> n ;

    // Upper part
    for(int i=1 ; i<=n ; i++){

        // print *
        for(int j=1 ; j<=i ; j++){
            cout << "*";
        }

        // spaces
        for(int j=1; j<= (2*(n-i)) ; j++){
            cout << " ";
        }

        // print *
        for(int j=1 ; j<=i ; j++){
            cout << "*";
        }
        cout << endl;
    }

    // Lower part
    for (int i=1 ; i<=n ; i++){

        // star
        for(int j=1 ; j<=(n+1-i) ; j++){
            cout << "*";
        }

        // sapces
        for(int j=1 ; j<= (2*(i-1)) ; j++){
            cout << " ";
        }

        // star
        for(int j=1 ; j<=(n+1-i) ; j++){
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}