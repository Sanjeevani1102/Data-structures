#include<iostream>
using namespace std;
void merge(int a[],int mid,int low,int high,int n){
      int i=0,temp[100];
 int left=low;
 int right=mid+1;
 while(left<=mid && right<=high){
 
if(a[left]<=a[right]){
temp[i]=a[left];
left++;

}else{
   temp[i]=a[right];
right++; 

}i++;}
while(left<=mid){
  temp[i]=a[left];
left++; i++; 
}
while(right<=high){
  temp[i]=a[right];
right++;i++;  
}
for(int i=low;i<=high;i++)a[i]=temp[i-low];

}

void mergeSort(int a[],int low,int high,int n){
   
if(low>=high){
return;
}
int mid=(low+high)/2;
mergeSort(a,low,mid,n);

mergeSort(a,mid+1,high,n);
merge(a,mid,low,high,n);
}

int main(){
 int n;
  cout<<"Enter the size of array"<<endl;
cin>>n;
int a[n];
cout<<"Enter the elements of array"<<endl;
for(int i=0;i<n;i++)cin>>a[i];
cout<<"Sorting the given array"<<endl;
mergeSort(a,0,n-1,n);
cout<<"Sorted"<<endl;
for(int i=0;i<n;i++)cout<<a[i]<<" ";
    return 0;
}