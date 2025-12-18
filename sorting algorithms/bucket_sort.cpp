#include <bits/stdc++.h>
using namespace std;

void insertion_sort(vector<float>&bucket){
for(int i=1;i<bucket.size();i++){
    float key=bucket[i];
    int j=i-1;
    while(j>=0 && bucket[j]>key){
        bucket[j+1]=bucket[j];
        j--;
    }
    bucket[j+1]=key;
}
}

void bucket_sort(float *a,int n){
    vector<float>b[n];
    for(int i=0;i<n;i++){
        int bi=n*a[i];
        b[bi].push_back(a[i]);
    }
    for(int i=0;i<n;i++)
        insertion_sort(b[i]);
    int index=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<b[i].size();j++){
            a[index++]=b[i][j];
        }
    }
}


int main() {
    float a[13] = {0.06,0.79,0.13,0.64,0.39,0.20,0.89,0.53,0.42,0.94,0.78,0.795,0.74};
    int n = 13;
    bucket_sort(a, n);
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    return 0;
}

