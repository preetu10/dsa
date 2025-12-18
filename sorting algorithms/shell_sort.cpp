#include<bits/stdc++.h>
using namespace std;

void shell_sort(vector<int>&v){
    int n=v.size();
    for(int gap=n/2;gap>0;gap/=2){
        for(int i=gap;i<n;i++){
            int temp=v[i];
            int j=i;
            while(j>=gap && v[j-gap]>temp){
                v[j]=v[j-gap];
                j-=gap;
            }
            v[j]=temp;
        }
    }
}

int main(){
    vector<int>v={99,34,56,87,8,100,21,45,69,78,5,33,21,83,50};
    int n=15;
    shell_sort(v);
    for(int i=0;i<n;i++)
        cout<<v[i]<<" ";
    cout<<endl;
    return 0;
}

