#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the no :";
    cin >> n;

    // Upper part
    for (int i =1 ; i <= n ; i++){
        // spaces
        for(int j=1 ; j <= (n-i) ; j++){
            cout << " ";
        }
        // print *
        cout << "*";

        // spaces with condition
        if(i != 1){
            for(int j=1 ; j <= (2*(i-1)-1) ; j++){
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }

    // Lower part
    for (int i =1 ; i < n ; i++){
        // spaces
        for(int j=1 ; j<=i ; j++){
            cout << " ";
        }

        // print *
        cout << "*";

        // condition
        if(i != (n-1)){
            for(int j=1 ; j<= ((2*(n-1)-1) - ((2*i-1)+1)) ; j++){
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

// for stoping conditions => try to form eqn relating the necessary var with "i"