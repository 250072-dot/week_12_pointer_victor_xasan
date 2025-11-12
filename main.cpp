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

    int a;
    cout <<"Enter the size: ";
    cout <<evenCount(a);
return 0;}