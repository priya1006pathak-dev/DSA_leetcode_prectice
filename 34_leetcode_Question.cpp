    #include<iostream>
    using namespace std;
    int firstOcc(int arr[] , int size , int target){
    int start = 0;
    int end = size - 1;
    int ans = -1;




        while(start <= end) {
        int mid = start + (end - start)/2;

        if(arr[mid] == target) {
        ans = mid;
        end = mid - 1;

        }else if(arr[mid] < target){
        start = mid + 1;

        }else if (arr[mid] > target){
        end = mid - 1;
        }
        mid = start + (end - start)/2;
        }

        return ans;
            }







            int lastOcc(int arr[], int size , int target){
            int start = 0 ;
            int end = size  - 1;
            int ans = -1;

            while(start <= end){
            int mid = start + ( end - start) / 2;

            if(arr[mid] == target) {
            ans = mid ;
            start = mid + 1;

            }else if(arr[mid] < target){
            start = mid + 1;
            }else if(arr[mid] > target) {
            end = mid - 1;

            }
            mid = start + (end - start) /2;

            }
            return ans;
            }






                int main() {
                int arr[6] = {5,7,7,8,8,10};


                // int result = binarySearch(arr1 , 6,8);
                cout << "firstOcc of 7 is at Index " << firstOcc(arr ,6 , 7) << endl;
                cout << "lastOcc of 7 is at Index " << lastOcc(arr ,6 , 7) << endl;
                return 0;
                }