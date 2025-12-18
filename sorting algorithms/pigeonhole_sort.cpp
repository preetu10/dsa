#include<bits/stdc++.h>
using namespace std;

void pigeonhole_sort(int *a,int n){
    int maxx=*max_element(a,a+15);
    int minn=*min_element(a,a+15);
    int range=maxx-minn+1;
    vector<int>holes[range];
    for(int i=0;i<n;i++){
        holes[a[i]-minn].push_back(a[i]);
    }
    int index=0;
    for(int i=0;i<range;i++){
        vector<int>::iterator it;
        for(it=holes[i].begin();it!=holes[i].end();it++){
            a[index++]=*it;
        }
    }
}

int main(){
    int a[15]={99,34,56,87,8,100,21,45,69,78,5,33,21,83,50};
    int n=15;
    pigeonhole_sort(a,n);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}

