#include<bits/stdc++.h>
using namespace std;

void bubble_sort(int *a, int n){
    for(int i=0;i<n-1;i++){
        for(int j=n-1;j>=i+1;j--){
            if(a[j]<a[j-1])
                swap(a[j],a[j-1]);
        }
    }
}

int main(){
    int a[15]={99,34,56,87,8,100,21,45,69,78,5,33,21,83,50};
    int n=15;
    bubble_sort(a,n);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
