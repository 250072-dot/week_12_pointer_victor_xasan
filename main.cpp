#include <iostream>
using namespace std;
//-------------------------------------------------------------
void function(int * ptr){
cout <<ptr<<endl;
}

//------------------------------------------------------------
//problem 2

int evenCount( int size) {
    int count=0, *ptr, array[size];
    ptr = &array[0];
    for (int i=0; i<size; i++) {

        cin >> *ptr;
        ptr++;
    }
     --ptr;
     for (int i=0; i<size; i++) {
         if ((*(ptr)) % 2==0) {
             count++;
         }
         --ptr;
     }
   return count;
}
//----------------------------------------------------------
//problem 3





//problem 5
 void swap(int *arr1, int* arr2, int size) {
    for (int i=0; i<size; i++) {
         *arr1 = (*arr1) + (*arr2);
        *arr2 =(*arr1)-(*arr2);
        *arr1 =(*arr1)-(*arr2);
        arr2++;
        arr1++;

    }


}



//--------------------------------------------------------------
//--------------------------------------------------------------
int main(){

//problem 1
// const int SIZE = 10;
//     float *ptr, array[SIZE];
//     ptr = &array[SIZE-1];
//     for (int i = 0; i < SIZE; i++) {
//         cin >> *ptr;
//         ptr--;
//     }
//      for (int i:array) {
//          cout << i <<endl;
//      }

//--------------------------------------------------
    //problem 2
    //
    // int a;
    // cout <<"Enter the size: ";
    // cout <<evenCount(a);



    // problem 5
    int size = 5;
    int arr1[size], arr2[size];
    arr1[size] = {1 2 3 4 5};
    arr2[5]={6,7,8,9,3};
    swap(arr1, arr2, size);
    for (int i=0; i<size; i++) {
        cout<<arr1[i]<<" ";
    }
    cout<<endl;
    for (int i=0; i<size; i++) {
        cout<<arr2[i]<<" ";
    }
return 0;}