#include <iostream>
using namespace std;

int sum =0 ;

int fact(int n);// Function Declaration

int main(){
    int x ;
    cout << "Enter the no:";
    cin >> x;
    if(x <=0){
        cout << "Factorial not possible";
    }else{ 
        cout << "The sum of the first "<< x << " no :" << fact(x);//Function call
    }
    return 0;
}

// Function Definition
int fact(int n){
    // using Recursion
    if( n!=1){
        return n * fact(n-1);
    }
}
