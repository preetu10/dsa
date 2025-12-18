#include<bits/stdc++.h>
using namespace std;

void insertion_sort(int *a, int n){
    for(int i=1;i<n;i++){
        int key=a[i];
        int j=i-1;
        while(j>=0 && a[j]>key){
                a[j+1]=a[j];
                j--;
        }
        a[j+1]=key;
    }
}

int main(){
    int a[15]={99,34,56,87,8,100,21,45,69,78,5,33,21,83,50};
    int n=15;
    insertion_sort(a,n);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
