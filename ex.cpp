#include<iostream>

using namespace std;

int DecToBin(int n){
    int bin = 0;
    int power =1 ;
    while (n != 0)
    {
        bin = bin + ((n%2) * power);
        power = power * 10 ;
        n = n/2;
    }
    return bin ;
}

int BinToDec(int n){
    int Dec = 0;
    int power =1 ;
    while (n != 0)
    {
        Dec = Dec + ((n%10) * power);
        power = power * 2 ;
        n = n/10;
    }
    return Dec ;
}

int main(){
    int binNum ;
    int decNum = 15 ;

    binNum = DecToBin(decNum);
    int Num = BinToDec(binNum);
    cout << Num << " = " << binNum ;
    return 0 ;
}