#include<iostream>
using namespace std;
void linearSearch(int arr[],int n,int target){
    for(int i=0;i<n;i++){
        if(arr[i]==target){

            cout<<"Element found at index: "<<i;
            return;
        
        }
    }
    cout<<"Element not found";
}
int main(){
    int arr[]={1,2,3,4,5,6,7,8,9};
    int n=sizeof(arr)/sizeof(arr[0]);   

    int target;
    cout<<"Enter the element to search: ";
    cin>>target;
    linearSearch(arr,n,target);
    return 0;
}


