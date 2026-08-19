#include<iostream>
using namespace std;
void count(int arr[], int n){
    int answer = 0;
  for(int i =0; i<n; i++){
  int num = arr[i];
  int count = 0;
  while(num > 0){
    count++;
    num = num /10;
  }
  if(count%2==0){


  answer++;
  }

}
  cout << answer << endl;
}






int main() {
  int num[100];
  int size;
  cin >> size;
  for(int i = 0; i< size; i++){
    cin >> num[i];
  }
count(num,size);
  return 0;
}