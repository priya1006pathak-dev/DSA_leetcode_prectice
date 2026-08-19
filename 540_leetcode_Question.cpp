#include<iostream>
using namespace std;

int uniqueArray(int arr[] , int size ){
    int start =0;
    int end = size - 1;
    while(start < end){
        int mid = start + (end - start)/2;
        if(mid % 2 == 1){
            mid--;
        }
        if(arr[mid ] == arr[mid+1]){
            start = mid + 2;
        }
        else{
            end = mid ;
        }
    }
      return arr[start];
    }






int main() {
int arr1[9] = {1,1,2,3,3,4,4,8,8};
int arr2[7] = {3,3,7,7,10,11,11};

int ans1 = uniqueArray(arr1 , 9);
int ans2 = uniqueArray(arr2 , 7);

cout <<"Uniqe element in arr1:" << ans1 << endl;
cout << "Uniqe element in arr2:" << ans2 << endl;
return 0;
}