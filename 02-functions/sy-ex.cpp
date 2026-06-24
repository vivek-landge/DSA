#include <iostream>
using namespace std;

int sum(int n);// Function Declaration

int main(){
    int x ;
    cout << "Enter the no:";
    cin >> x;

    cout << "The sum of the first "<< x << " no :" << sum(x);//Function call

    return 0;
}

// Function Declaration
int sum(int n){
    int sum = 0;
    for(int i=1; i<=n ;i++){
        sum = sum +i;
    }
    return sum;
}
