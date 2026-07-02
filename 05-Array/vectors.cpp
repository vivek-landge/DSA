#include<iostream>
#include<vector>

using namespace std;

int main(){
    // syntax 
    vector<int> bankai = {12,25,14};
    cout << bankai[2] << endl;

    vector<int> venom(2,8); //(size of vector , value to be stored)
    for(int i : venom){
        // foreach loop ==> i=arr[n]
        cout << i<< "\t";
    }
    cout << endl;

    venom.pop_back();
    venom.at(0);

    cout << bankai.front()<< "\t";
    cout << bankai.back()<< "\t";
    cout << endl;
    venom.push_back(22);
    for(int i : venom){
        // foreach loop ==> i=arr[n]
        cout << i<< "\t";
    }
     cout << endl;

}