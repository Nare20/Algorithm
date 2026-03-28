#include<iostream>
using namespace std;
#include<vector>
#include<climits>

void merge(vector<int>& A, int p, int q, int r) {
    int n1 = q - p + 1;   
    int n2 = r - q;       

    vector<int> L(n1 + 1); 
    vector<int> R(n2 + 1);

    for (int i = 0; i < n1; i++)
        L[i] = A[p + i];

    
    for (int j = 0; j < n2; j++)
        R[j] = A[q + 1 + j];



