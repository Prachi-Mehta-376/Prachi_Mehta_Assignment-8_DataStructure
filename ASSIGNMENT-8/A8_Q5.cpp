#include<iostream>
using namespace std;
void insert(int A[], int n){
    int temp;
    int i=n;
    while (i>1 && temp>A[i/2]){
        A[i]=A[i/2];
        i=i/2;
    }
    A[i]=temp;
}
int Delete(int A[], int n){
    int x, i, j, val;
    x = A[n];
    val = A[1];
    A[1]=A[n];
    i = 1; j = 2*i;
    while (j<n-1){
        if(A[j+1]>A[j])  j = j+1;
        if (A[i]<A[j]){
            int temp = A[i];
            A[i]=A[j];
            A[j]=temp;
            i=j;
            j = 2*j;
        }
        else break;
    }
    return val;
}
int main(){
    int A[]={0,87,45,98,5,61,23,24,78,98,55,44};
    int n = sizeof(A)/sizeof(A[0]);
    for(int i = 2; i<=n; i++){
        insert(A, i);
    }
    cout<<endl;
    for (int  i = 2; i <= n; i++)
    {
        cout<<A[i]<<" ";
    }
    
    return 0;
}