//3 Sorting programs (Bubble, Insertion, Quick, Merge) and comparison note

#include <stdio.h>
#include <stdlib.h>

void copy_arr(int *dst, int *src, int n){ for(int i=0;i<n;i++) dst[i]=src[i]; }

void print_arr(int a[], int n){ for(int i=0;i<n;i++) printf("%d ", a[i]); printf("\n"); }

void bubble_sort(int a[], int n){
    for(int i=0;i<n-1;i++) for(int j=0;j<n-1-i;j++)
        if(a[j]>a[j+1]) { int t=a[j]; a[j]=a[j+1]; a[j+1]=t; }
}

void insertion_sort(int a[], int n){
    for(int i=1;i<n;i++){
        int key=a[i], j=i-1;
        while(j>=0 && a[j]>key){ a[j+1]=a[j]; j--; }
        a[j+1]=key;
    }
}

int partition(int a[], int l, int r) {
    int pivot = a[r], i=l-1;
    for(int j=l;j<r;j++) if(a[j]<=pivot){ i++; int t=a[i]; a[i]=a[j]; a[j]=t; }
    int t=a[i+1]; a[i+1]=a[r]; a[r]=t;
    return i+1;
}
void quick_sort(int a[], int l, int r){
    if(l<r){ int p=partition(a,l,r); quick_sort(a,l,p-1); quick_sort(a,p+1,r); }
}

void merge(int a[], int l, int m, int r) {
    int n1 = m-l+1, n2 = r-m;
    int L[n1], R[n2];
    for(int i=0;i<n1;i++) L[i]=a[l+i];
    for(int j=0;j<n2;j++) R[j]=a[m+1+j];
    int i=0,j=0,k=l;
    while(i<n1 && j<n2) a[k++] = (L[i]<=R[j]) ? L[i++] : R[j++];
    while(i<n1) a[k++] = L[i++]; while(j<n2) a[k++] = R[j++];
}
void merge_sort(int a[], int l, int r){
    if(l<r){ int m=(l+r)/2; merge_sort(a,l,m); merge_sort(a,m+1,r); merge(a,l,m,r); }
}

int main(){
    int n; printf("Enter n: "); if(scanf("%d",&n)!=1) return 0;
    int arr[n], tmp[n], choice;
    printf("Enter %d elements:\n", n);
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);

    printf("1.Bubble 2.Insertion 3.Quick 4.Merge\nChoose: ");
    scanf("%d",&choice);
    copy_arr(tmp, arr, n);

    if(choice==1){ bubble_sort(tmp,n); printf("Sorted (Bubble): "); print_arr(tmp,n); }
    else if(choice==2){ insertion_sort(tmp,n); printf("Sorted (Insertion): "); print_arr(tmp,n); }
    else if(choice==3){ quick_sort(tmp,0,n-1); printf("Sorted (Quick): "); print_arr(tmp,n); }
    else if(choice==4){ merge_sort(tmp,0,n-1); printf("Sorted (Merge): "); print_arr(tmp,n); }
    else printf("Invalid choice.\n");

    printf("\nTime complexity notes:\n");
    printf("Bubble: O(n^2), Insertion: O(n^2) average O(n) best when nearly sorted.\n");
    printf("Quick: Average O(n log n), worst O(n^2) (use randomized pivot in practice).\n");
    printf("Merge: O(n log n) guaranteed, needs extra memory.\n");
    return 0;
}