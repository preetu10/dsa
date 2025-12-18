#include <bits/stdc++.h>
using namespace std;

void counting_sort(int *a, int n, int pos) {
    int output[n];
    int count[10];

    for(int i = 0; i < 10; i++)
        count[i] = 0;

    for(int i = 0; i < n; i++)
        count[(a[i] / pos) % 10]++;

    for(int i = 1; i < 10; i++)
        count[i] += count[i - 1];

    for(int i = n - 1; i >= 0; i--) {
        int digit = (a[i] / pos) % 10;
        output[count[digit] - 1] = a[i];
        count[digit]--;
    }

    for(int i = 0; i < n; i++)
        a[i] = output[i];
}

void radix_sort(int *a, int n) {
    int maxx = *max_element(a, a + n);
    for(int pos = 1; maxx / pos > 0; pos *= 10)
        counting_sort(a, n, pos);
}

int main() {
    int a[15] = {99,34,56,87,8,100,21,45,69,78,5,33,21,83,50};
    int n = 15;
    radix_sort(a, n);
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
