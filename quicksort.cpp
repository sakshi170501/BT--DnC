#include<iostream>
using namespace std;
    void quicksort(int a[],int start,int end){
        if(start>=end)return;
        int pivot=end;
        int i=start-1;
        int j=start;
        while(j<pivot){
            if(a[j]<a[pivot]){
                ++i;
                swap(a[i],a[j]);
                 }
                 ++j;
        }
        ++i;
        swap(a[i],a[pivot]);
        quicksort(a,start,i-1);
        quicksort(a,i+1,end);
    }
int main(){


    
    return 0;
}