#include <bits/stdc++.h>
using namespace std;

void selection_sort(int arr[] , int n){
    for (int i = 0; i < n - 1; i++)
    {
        int mini = 0 ;
        for (int j = 0; j < n ; j++)
        {
            if (arr[j] < arr[mini])
            {
                mini = j;
            }
            
        }
        
    }
    
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    int sorted = selection_sort(arr , n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "sorted elements using selection sort are : "<<sorted<< endl;
    
}