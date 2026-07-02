#include <iostream>

using namespace std;

void printArr(int arr[],int n){
    // Printing an array
    int size = n;
    cout<< "{";
    for(int i = 0 ; i<size ; i++){
        cout <<arr[i] << "\t";
    }
    cout<< "}";
}
int arrSmallest(int arr[],int n){
    // Smallest in an array by using linear approach
    int size =  n;
    int smallest = arr[0];
    for(int i = 0 ; i<size ; i++){
        smallest = min(smallest ,arr[i]);
    }
    return smallest;
}

int arrLargest(int arr[] , int n){
    // largest in an array by using linear approach
    
    int size =  n;
    int largest = arr[0];
    for(int i = 0 ; i<size ; i++){
        largest = max(largest ,arr[i]);
    }
    return largest;
}

int linearSearch(int arr[] , int n ,int Target){
    // linear Search
    int size = n;
    int count = 0 ;
    for(int i = 0 ; i<size ;i++){
        if(Target == arr[i]){
            count = count + 1 ;
        }
    }
    return count ;
}

int indexof(int arr[] , int n ,int Target){
    // index of an array element
    int size = n;
    int count = 0 ;
    for(int i = 0 ; i<size ;i++){
        if(Target == arr[i]){
            count = i ;
        }
    }
    return count ;
}

int binarySearch(int arr[] , int n ,int Target){
    // Binary Search ==> 2-pointer method
    int size = n;
    int count = 0 ;
    for(int i = 0 ; i<(size/2) ;i++){
        if(Target == arr[i]){
            count = count + 1 ;
        }if(Target == arr[n - 1 -i]){
            count = count + 1 ;
        }
    }
    return count ;
}

void swap(int *a ,int *b){
    // Swapping 2 numbers
    int temp = *a;
    *a = *b;
    *b = temp;
}

void ReverseArr(int arr[] ,int n){
    // Reversing an array with 2-pointer method
    int size = n;
    for(int i = 0 ; i <(size/2) ; i++){
        swap(arr[i],arr[size-i-1]);
    }
}

int sum(int arr[] ,int n){
    // sum of an array
    int count;
    int size = n;
    for(int i=0 ; i<(size/2) ;i++){
        count = count + arr[i] + arr[size -i -1];
    }
    return count;
}

int product(int arr[] ,int n){
    // product of an array
    int count = 1;
    int size = n;
    for(int i=0 ; i<(size/2) ;i++){
        count = count * arr[i] * arr[size -i -1];
    }
    return count;
}

void SwapMaxMin(int arr[] , int n){
    // Swapping the min and max values in the array
    int size = n;
    int temp = arrLargest(arr , size); 
    int max = indexof(arr, size,arrLargest(arr , size));
    int min = indexof(arr, size,arrSmallest(arr , size));
    arr[max] = arrSmallest(arr , size);
    arr[min] = temp ;  
}

void intersection(int arr[],int a , int array[] , int b){
    int sz1= a;
    int sz2= b;
   
    for(int i=0 ; i<sz1 ; i++){
        for(int j=0; j<sz2 ; j++){
            if(arr[i] == array[j]){
                cout << arr[i] << "\t";
            }
        }
    }
    
}
int main(){
    int Marks[] = {15,65,20,18};
    int size = 4;
    int Score[]= {25,15,48,41,20};
    int length = 5;

    cout << "Largest :" << arrLargest(Marks , size) << endl ;

    cout <<  "Samllest :" << arrSmallest(Marks , size) << endl ;

    cout << "linear Search:" << linearSearch(Marks ,size , 20)<< endl ;

    cout << "Binary Search :" << linearSearch(Marks ,size , 20)<< endl ;

    cout <<"Original Array :" ;printArr(Marks , size) ;
    cout<< endl ;
    ReverseArr(Marks ,size);
    cout << "Reverse Array:" ; printArr(Marks , size);
    cout << endl;

    cout << "sum :" << sum(Marks , size) << endl ;
    cout << "Product :" << product(Marks , size) << endl ;

    SwapMaxMin(Marks,size);
    cout << "Min Max Swap" ; printArr(Marks , size);
    cout << endl;

    cout << "Intersection of the arrays :";intersection(Marks,size,Score,length);
    cout << endl;
    printArr(Score , length);

    return 0;

}