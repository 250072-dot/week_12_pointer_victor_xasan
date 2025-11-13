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
bool is_mirrored(const int * a, const int *b, int size) {
    for (int i=0; i<size; i++) {
        if (*a==*(b+size-1)) {
            a++;
            b--;
        }
        else {return false;}

    }
    return true;

}
//=====================================================================

//problem 4

void sumArrays(const double * arr1, const double * arr2, double *sum, int size) {
    for (int i=0; i<size; i++) {
        *sum = *arr1 + *arr2;
        arr1++;
        arr2++;
        sum++;
    }
    sum=--sum-size+1;
    for (int i=0; i<size; i++) {
        cout << *(sum) <<" ";
        sum++;
    }
}

//------------------------------------------------------------------
//problem 5
 void swap(int *arr1, int * arr2, int size) {
    for (int i=0; i<size; i++) {
         *arr1 = (*arr1) + (*arr2);
        *arr2 =(*arr1)-(*arr2);
        *arr1 =(*arr1)-(*arr2);
        arr2++;
        arr1++;

    }


}
//----------------------------------------------------

//problem 6

bool is_in(const int* arr1, const int* arr2, int size1, int size2) {
    int count=0;
    const int *p1=arr1;
    const int *p2=arr2;
    for (int i=0; i<size1; i++) {
        for (int j=0; j<size2; j++) {
            if (*(p1+i)==*(p2+j)) {
                count++;
            }

        }
       if (count==0) return false;
       count=0;
    }
return true;
}

//---------------------------------------------
//problem 7

void power(double * n, const int *p) {
    double sum = 1;
      for (int i=0; i<*p; i++) {
          sum = sum * (*n);

      }
   cout <<sum<<endl;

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
  //  problem 2

     // int a;
     // cout <<"Enter the size: ";
     // cout <<evenCount(a);
     //


//------------------------------------------------


//problem 3
   //  int a[5] = {1,2,3,6,5};
   //  int b[5] = {5,4,3,2,1};
   // cout << is_mirrored(a, b, 5) << endl;

//----------------------------------------------------

    //problem 4

    // double ar1[5] = {1,5,3,4,5};
    // double ar2[5] = {1,2,3,0,5};
    // double ar3[5];
    // sumArrays(ar1,ar2,ar3,5);



    //----------------------------------------------------

    // problem 5

    // int size = 5;
    //
    // int arr1[5] = {1 ,2 ,3, 4 ,5};
    // int arr2[5]={6,7,8,9,3};
    // swap(arr1, arr2, size);
    // for (int i=0; i<size; i++) {
    //     cout<<arr1[i]<<" ";
    // }
    // cout<<endl;
    // for (int i=0; i<size; i++) {
    //     cout<<arr2[i]<<" ";
    // }


    //----------------------------------------------------

    //problem 6

    // int arr1[5] = {2 ,3, 4 ,23};
    // int arr2[7]={1,3,2,4,5,9};
    // cout << is_in(arr1,arr2,4,6) << endl;



    //-----------------------------------------------------

// problem 7

//     double a=5;
//     int b=5;
// double *W = &a;
//     int *P = &b;
//     power(W,P);



    //----------------------------------------------------------

    //problem 8




}