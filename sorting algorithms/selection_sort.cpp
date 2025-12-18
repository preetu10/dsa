#include<bits/stdc++.h>
using namespace std;

void selection_sort(int *a,int n){
    int imin;
    for(int i=0;i<n-1;i++){
        imin=i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[imin]){
                imin=j;
            }
        }
         swap(a[i],a[imin]);
    }
}

int main(){
    int a[15]={99,34,56,87,8,100,21,45,69,78,5,33,21,83,50};
    int n=15;
    selection_sort(a,n);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
