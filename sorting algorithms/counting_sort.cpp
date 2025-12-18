#include<bits/stdc++.h>
using namespace std;

void counting_sort(int *a,int *b,int k, int n){
    int c[k+1];
    for(int i=0;i<=k;i++)
        c[i]=0;
    for(int i=0;i<n;i++)
        c[a[i]]++;
    for(int i=1;i<=k;i++)
        c[i]+=c[i-1];
    for(int i=0;i<n;i++){
        b[c[a[i]]-1]=a[i];
        c[a[i]]--;
    }
}

int main(){
    int a[15]={99,34,56,87,8,100,21,45,69,78,5,33,21,83,50};
    int n=15;
    int maxx=*max_element(a,a+15);
    int b[15];
    counting_sort(a,b,maxx,n);
    for(int i=0;i<n;i++)
        cout<<b[i]<<" ";
    cout<<endl;
    return 0;
}

