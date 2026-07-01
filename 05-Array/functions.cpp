#include <iostream>

using namespace std;

int arrSmallest(int arr[],int n){
    // Smallest in an array by using linear sorting
    int size =  n;
    int smallest = arr[0];
    for(int i = 0 ; i<size ; i++){
        smallest = min(smallest ,arr[i]);
    }
    return smallest;
}

int arrLargest(int arr[] , int n){
    // largest in an array by using linear sorting
    
    int size =  n;
    int largest = arr[0];
    for(int i = 0 ; i<size ; i++){
        largest = max(largest ,arr[i]);
    }
    return largest;
}

int main(){
    int Marks[] = {15,65,20,18};
    int size = 4;

    cout << "Largest :" << arrLargest(Marks , size) << endl ;
    cout <<  "Samllest :" << arrSmallest(Marks , size) << endl ;
    return 0;

}