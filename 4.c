//4 Searching (Linear and Binary) and comparison

#include <stdio.h>

int linear_search(int a[], int n, int key) {
    for(int i=0;i<n;i++) if(a[i]==key) return i;
    return -1;
}
int binary_search(int a[], int n, int key) {
    int l=0, r=n-1;
    while(l<=r){
        int m = l + (r-l)/2;
        if(a[m]==key) return m;
        else if(a[m]<key) l=m+1;
        else r=m-1;
    }
    return -1;
}

int main(){
    int n; printf("Enter n: "); if(scanf("%d",&n)!=1) return 0;
    int a[n];
    printf("Enter %d elements (for binary, enter sorted):\n", n);
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    int key; printf("Enter key to search: "); scanf("%d",&key);
    int pos = linear_search(a,n,key);
    if(pos!=-1) printf("Linear: Found at index %d\n", pos); else printf("Linear: Not found\n");
    pos = binary_search(a,n,key);
    if(pos!=-1) printf("Binary: Found at index %d\n", pos); else printf("Binary: Not found or array not sorted\n");
    printf("\nComparison: Linear O(n). Binary O(log n) but requires sorted array.\n");
    return 0;
}