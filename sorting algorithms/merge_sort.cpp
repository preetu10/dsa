#include<bits/stdc++.h>
using namespace std;

void merge(int *a,int left,int mid,int right){
    int n1=mid-left+1;
    int n2=right-mid;
    int l[n1+1],r[n2+1];
    for(int i=0;i<n1;i++)
        l[i]=a[left+i];
    for(int i=0;i<n2;i++)
        r[i]=a[mid+1+i];
    l[n1]=(1ll<<31)-1ll;
    r[n2]=(1ll<<31)-1ll;
    int i,j;
    i=j=0;
    for( int k=left;k<=right;k++){
        if(l[i]<=r[j]){
            a[k]=l[i];
            i++;
        }
        else{
            a[k]=r[j];
            j++;
        }
    }
}

void merge_sort(int *a,int left,int right){
    if(left>=right) return;
    int mid=(left+right)/2;
    merge_sort(a,left,mid);
    merge_sort(a,mid+1,right);
    merge(a,left,mid,right);
}

int main(){
    int a[15]={99,34,56,87,8,100,21,45,69,78,5,33,21,83,50};
    int n=15;
    merge_sort(a,0,14);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
